"""Repeatable A/B profiling: SurvivorBench flies the route, JSFix explains the slow frames.

SurvivorBench (submodule bench/) replays one recorded route identically. JSFix runs inside
the game, so it knows what the engine did in every frame. Both use the same Windows clock
(QPC), which lets this script join them.

  python tools/bench.py install                 copy the JSFix build and the bench mod into the game
  python tools/bench.py run --label "v0.6"      compare stock streaming with the JSFix changes
  python tools/bench.py run --label X --single  only the current ini values (for restart-only settings)
  python tools/bench.py report DIR DIR ...      compare results from different launches

One `run` is: a first pass (profiled), then --pairs pairs of measured flights with both modes in
random order and the stack sampler off, then one profiled flight per mode to collect call stacks.
Frame times come from PresentMon when bench/PresentMon*.exe exists (needs an administrator
terminal), otherwise from JSFix's own engine frame times (no GPU data).
"""
import argparse, collections, hashlib, html, json, os, random, re, shutil, statistics, subprocess, sys, time, uuid
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
import memwatch  # noqa: E402  (same folder)
sys.path.insert(0, str(ROOT / "bench"))
try:
    import survivorbench as sb  # noqa: E402
except ImportError:
    sys.exit("error: bench/ is empty. Run: git submodule update --init")

RESULTS = ROOT / "bench-results"
STOCK = "EnforceDeadline=0,MaxComponentBatch=0,PauseBudgetMs=0,GcMinPeriodMs=0,GcCalmWaitMs=0,FreezeLoadFirst=0,LoadAheadCm=0,FastTagLists=0,EndPlayBatch=0,RenderTargetPoolMB=0,KeepUploadMB=0,KeepBufferMB=0,KeepTextureMB=0,GcMarkJobs=0,GcPrepareMs=0,GcFastForget=0,SpawnWaitFrames=0"
Err = sb.BenchError

# Before each flight the game mod takes the player back along the route (tools/ue4ss-mod/main.lua): allow time for it.
_wait_event = sb.wait_event
sb.wait_event = lambda events, run_id, names, timeout, *clock: _wait_event(events, run_id, names, timeout + (60 if "begin" in names else 0), *clock)


# ---------------------------------------------------------------- JSFix side

class JSFix:
    """Control channel (src/control.cpp) and log follower."""

    def __init__(self, folder):
        self.dir, self.log, self.pos, self.buf = Path(folder), None, 0, ""
        self.modules = []        # current module table, needed to resolve stacks in a slice
        self.startup = []        # version, config and fix lines

    def control(self, values, timeout=5):
        """Apply live settings; return the effective settings the game reports."""
        rid = uuid.uuid4().hex[:12]
        tmp = self.dir / "control.tmp"
        if not self.dir.is_dir():
            raise Err(f"{self.dir} does not exist: run `install`, then start the game")
        deadline, ask = time.monotonic() + timeout, 0
        while time.monotonic() < deadline:
            # Ask again every second: Windows does not let the game replace ack.txt while it is being read here,
            # so an answer can get lost. Applying the same settings twice does no harm.
            if time.monotonic() >= ask:
                try:
                    tmp.write_text("".join(f"{k}={v}\n" for k, v in {"id": rid, **values}.items()), "ascii")
                    os.replace(tmp, self.dir / "control.txt")
                    ask = time.monotonic() + 1
                except PermissionError:      # the game is reading the last request
                    pass
            try:
                ack = dict(l.split("=", 1) for l in (self.dir / "ack.txt").read_text("utf-8").splitlines() if "=" in l)
            except OSError:
                ack = {}
            if ack.get("id") == rid:
                if "error" in ack:
                    raise Err(f"JSFix refused the settings: {ack['error']}")
                self.log = self.dir / ack.pop("log")
                for k in ("id", "frame"):
                    ack.pop(k)
                return ack
            time.sleep(0.05)
        (self.dir / "control.txt").unlink(missing_ok=True)
        raise Err("JSFix did not answer. Is the game running with JSFix 0.6 or newer, past the first loading screen?")

    def _lines(self):
        with open(self.log, "rb") as f:
            f.seek(self.pos)
            data = f.read()
        self.pos += len(data)
        *lines, self.buf = (self.buf + data.decode("utf-8", "replace")).split("\n")
        return lines

    def _table(self, line):
        if line.startswith("M-RESET"):
            self.modules = [line]
        elif line.startswith("M "):
            self.modules.append(line)
        elif line.startswith(("JSFix ", "C ", "fix:", "hooks:")):
            self.startup.append(line)

    def skip(self):
        for line in self._lines():
            self._table(line)

    def window(self, t0_ms, t1_ms, timeout=8):
        """All log lines of the frames that start inside [t0, t1] (QPC ms), module table first."""
        out, inside, first, last = list(self.modules), False, None, None
        deadline = time.monotonic() + timeout
        done = False
        while True:
            for line in self._lines():
                self._table(line)
                p = line.split(None, 4)
                if done:
                    continue        # later lines only matter for the module table
                if not p:
                    continue
                if p[0] == "T" and len(p) >= 4:
                    start = float(p[3]) / 1000
                    if start > t1_ms:
                        # T is written before the frame's other records, so everything
                        # belonging to earlier frames has been seen once a later T appears.
                        done = True
                        continue
                    inside = start >= t0_ms
                    if inside:
                        first = int(p[1]) if first is None else first
                        last = int(p[1])
                if p[0] in ("M", "M-RESET"):
                    if first is not None:
                        out.append(line)
                    else:
                        out = list(self.modules)
                elif first is not None and len(p) > 1 and p[1].isdigit() and first <= int(p[1]) <= last:
                    out.append(line)
            if done:
                return out
            if time.monotonic() > deadline:
                raise Err("the JSFix log stopped before the flight ended")
            time.sleep(0.2)


CAUSES = {   # most specific first: a collection inside a level step is "gc", not "streaming"
    "gc": "garbage collection", "pso": "shader (pipeline) creation", "resource": "D3D12 resource creation (render thread)",
    "transition": "level transition (manager state)", "streaming": "streaming: adding or removing levels",
    "tags": "gameplay tag merging"}
GC_HOOKS = {"CollectGarbageInternal", "IncrementalPurgeGarbage", "EngineConditionalGC", "TryCollectGarbage"}


def union_ms(spans):
    """Length covered by possibly nested or overlapping (start, duration) spans."""
    total, end = 0.0, float("-inf")
    for s, d in sorted(spans):
        if s + d > end:
            total += s + d - max(s, end)
            end = s + d
    return total


def parse(lines):
    """{frame: {start, ms, <cause>: ms, wait, deferred, pause, pause_frames}} from JSFix log lines."""
    frames, spans = {}, collections.defaultdict(lambda: collections.defaultdict(list))
    for line in lines:
        p = line.split("|")[0].split()
        try:
            f = int(p[1])
            if p[0] == "T":
                frames.setdefault(f, {}).update(ms=float(p[2]), start=float(p[3]) / 1000)
            elif p[0] == "E" and p[2] in GC_HOOKS:
                spans[f]["gc"].append((float(p[3]), float(p[4])))
            elif p[0] == "E" and p[2] == "FrameEndSync_Sync":
                spans[f]["wait"].append((float(p[3]), float(p[4])))
            elif p[0] == "D" and p[2] == "R":
                spans[f]["resource"].append((float(p[3]), float(p[4])))
            elif p[0] == "P" and p[2] in ("G", "R", "H"):   # worker threads compile without stopping a frame
                spans[f]["pso"].append((float(p[3]), float(p[4])))
            elif p[0] == "Q":
                spans[f]["transition" if p[6] == "0" else "streaming"].append((float(p[3]), float(p[4])))
            elif p[0] == "A":
                spans[f]["tags"].append((0.0, float(p[6])))
            elif p[0] == "Z":
                frames.setdefault(f, {})["deferred"] = int(p[2])
            elif p[0] == "F":     # an empty buffer block was destroyed
                v = frames.setdefault(f, {})
                v["blocks"] = v.get("blocks", 0) + 1
            elif p[0] == "I" and p[4] in "12":     # a kept texture block was used again / an empty one was destroyed
                v, k = frames.setdefault(f, {}), "tex_reused" if p[4] == "1" else "tex_freed"
                v[k] = v.get(k, 0) + 1
            elif p[0] == "W":     # a garbage collection started; level loading had been waiting for it
                frames.setdefault(f, {}).update(gc_stall=float(p[2]), gcs=1)
            elif p[0] == "GC":    # marking the objects in use, with helper threads
                frames.setdefault(f, {}).update(gc_mark=float(p[3]))
            elif p[0] == "U":     # the game froze the world to load a level; logged in the frame where it ended
                frames.setdefault(f, {}).update(pause=float(p[4]), pause_frames=f - int(p[2]) + 1)
        except (IndexError, ValueError):
            continue
    for f, kinds in spans.items():
        if f in frames:
            frames[f].update({k: union_ms(v) for k, v in kinds.items()})
    return {f: v for f, v in frames.items() if "start" in v}


def explain(frames, t_ms, ms):
    """Cause of a hitch that PresentMon saw at QPC t_ms: (cause key or None, its ms, JSFix frame).

    The render thread runs up to one frame behind the game thread, so the frame just before
    the presented one can hold the reason too.
    """
    near = [(f, v) for f, v in frames.items() if v["start"] < t_ms + ms and v["start"] + v["ms"] > t_ms - 5]
    if not near:
        return None, 0.0, None
    f, v = max(near, key=lambda x: x[1]["ms"])
    frames_used = [v, frames.get(f - 1, {})]
    costs = {k: max(u.get(k, 0.0) for u in frames_used) for k in CAUSES}
    best = next(k for k in CAUSES if costs[k] >= 0.5 * max(costs.values()))
    cost = costs[best]
    # Relative to the hitch: a few ms of anything does not explain an 80 ms frame.
    return (best, cost, f) if cost >= 0.3 * ms else (None, cost, f)


PER_MIN = (("wait", "Game thread waiting for the render thread, ms/min"),
           ("resource", "Render thread creating D3D12 resources, ms/min"),
           ("streaming", "Adding or removing levels, ms/min"),
           ("pause", "World frozen by the game to load levels, ms/min"),
           ("gc", "Garbage collection, ms/min"),
           ("gc_mark", "  of that: marking with helper threads, ms/min"),
           ("gcs", "Garbage collections, per min"),
           ("gc_stall", "Level loading on hold until a garbage collection, ms/min"),
           ("blocks", "Empty memory blocks deleted, per min"),
           ("tex_freed", "Empty texture blocks deleted, per min"), ("tex_reused", "Kept texture blocks used again, per min"),
           ("deferred", "Level steps deferred, per min"))


def engine_metrics(frames):
    mins = sum(v["ms"] for v in frames.values()) / 60000 or 1
    return {k: sum(v.get(k, 0) for v in frames.values()) / mins for k, _ in PER_MIN}


# ---------------------------------------------------------------- flights

def parse_values(text):
    out = {}
    for part in filter(None, (x.strip() for x in (text or "").split(","))):
        m = re.fullmatch(r"(\w+)=(\d+)", part)
        if not m:
            raise Err(f"'{part}' should look like EnforceDeadline=0")
        out[m[1]] = m[2]
    return out


def fly(ctx, name, values, profiled, stacks_from_ms=16):
    """One flight. Returns the SurvivorBench run record plus the JSFix view of the same frames."""
    jsfix, out = ctx["jsfix"], ctx["out"]
    applied = jsfix.control({**values, "SampleIntervalUs": 1000 if profiled else 0, **({"HitchThresholdMs": stacks_from_ms} if profiled else {})})
    jsfix.skip()
    raw = out / f"{name}.csv"
    proc = sb.start_capture(ctx["presentmon"], ctx["exe"], raw) if ctx["presentmon"] else None
    try:
        with memwatch.MemWatch(ctx["exe"], sb.qpc_ms) as mem:
            began, elapsed, ticks, paused, game = sb.one_flight(ctx["mod"], ctx["route"], ctx["settle"], ctx["duration"])
        time.sleep(0.5)
    finally:
        if proc:
            sb.stop_capture(ctx["presentmon"], proc)
    lines = jsfix.window(began, began + elapsed * 1000)
    (out / f"{name}.log").write_text("\n".join(jsfix.startup + lines) + "\n", "utf-8")
    memory = [(t, r) for t, r in mem.rows if 0 <= t - began <= elapsed * 1000]
    if memory:
        keys = [k for k, _ in memwatch.FIELDS]
        (out / f"{name}_memory.csv").write_text("seconds," + ",".join(f"{k}_mb" for k in keys) + "\n" + "".join(
            f"{(t - began) / 1000:.2f}," + ",".join(f"{r[k]:.0f}" if k in r else "" for k in keys) + "\n" for t, r in memory), "utf-8")
    eng = parse(lines)
    if proc:
        frames = [((t - began) / 1000, ms, gpu) for t, ms, gpu in sb.read_presentmon(raw) if 0 <= t - began <= elapsed * 1000]
    else:
        frames = [((v["start"] - began) / 1000, v["ms"], None) for _, v in sorted(eng.items())]
    problems = []
    pauses = [v for v in eng.values() if "pause" in v]
    # The game freezes the world itself to load levels: part of the result. Any other pause spoils the flight.
    if paused > sum(v["pause_frames"] + 1 for v in pauses):
        problems.append("game was paused")
    if len(frames) < 0.8 * ticks or len(frames) < 100:
        problems.append("frames are missing from the capture")
    # Sampling settings differ between flights by design, so keep them out of the comparison.
    shown = {k: v for k, v in applied.items() if k not in ("SampleIntervalUs", "HitchThresholdMs")}
    rec = {"name": name, "valid": not problems, "problems": problems,
           "settings": ";".join([game] + [f"JSFix.{k}={v}" for k, v in sorted(shown.items())]),
           "stats": sb.analyse(frames, ticks, elapsed, ctx["sections"]) if frames else None,
           "engine": engine_metrics(eng), "memory": memwatch.summary(memory), "causes": []}
    for t, ms in rec["stats"]["hitches"] if frames else []:
        cause, cost, frame = explain(eng, began + t * 1000, ms)
        rec["causes"].append({"t": t, "ms": ms, "cause": cause, "cause_ms": round(cost, 1), "frame": frame})
    s = rec["stats"]
    print(f"  {name:22s} " + (f"{s['avg_fps']:6.1f} fps, 1% low {s['low1_fps']:6.1f}, {len(s['hitches']):3d} hitches" if s else "no frames")
          + (f", {len(pauses)} loading freezes ({sum(v['pause'] for v in pauses) / 1000:.2f} s)" if pauses else "")
          + "".join(f", {n} {rec['memory'][k]['avg'] / 1024:.1f} GB (max {rec['memory'][k]['max'] / 1024:.1f})"
                    for k, n in (("ram_private", "RAM"), ("vram", "VRAM")) if k in rec["memory"])
          + (f"  INVALID: {', '.join(problems)}" if problems else ""), flush=True)
    return rec


def run(a):
    sb.need_windows()
    if a.pairs < 1:
        raise Err("--pairs must be at least 1")
    mod = sb.mod_dir()
    exe = Path(json.loads(sb.CONFIG.read_text("utf-8"))["game_exe"])
    try:
        route = a.route or (mod / "routes/latest.txt").read_text("utf-8").strip()
    except OSError:
        raise Err("no route yet: press F7 in the game to record one") from None
    route_file = mod / f"routes/{route}.csv"
    if not re.fullmatch(r"[\w-]+", route, re.ASCII) or not route_file.exists():
        raise Err(f"route {route} does not exist")
    duration, sections = sb.read_route(route_file)
    modes = {"JSFix": parse_values(a.on)} if a.single or a.record else {"Stock": parse_values(a.off), "JSFix": parse_values(a.on)}
    presentmon = None
    if not a.no_presentmon:
        try:
            presentmon = sb.find_presentmon(a.presentmon)
        except Err:
            if a.presentmon:
                raise
    jsfix = JSFix(exe.parent / "JSFix")
    for values in modes.values():        # fail before the countdown, not after the first flight
        jsfix.control(values)
    out = RESULTS / f"{datetime.now():%Y%m%d-%H%M%S}_{re.sub(r'[^A-Za-z0-9_.-]+', '_', a.label)}"
    out.mkdir(parents=True)
    ctx = {"jsfix": jsfix, "out": out, "presentmon": presentmon, "exe": exe.name, "mod": mod, "route": route,
           "settle": a.settle, "duration": duration, "sections": sections}
    st = exe.stat()
    base = {"schema": 1, "created": datetime.now().isoformat(timespec="seconds"), "route": route,
            "route_sha": hashlib.sha256(route_file.read_bytes()).hexdigest()[:12], "duration": duration, "settle": a.settle,
            "game_build": f"{st.st_size}-{int(st.st_mtime)}", "system": sb.system_info(),
            "frame_source": "PresentMon" if presentmon else "JSFix engine frames"}
    docs = {m: {**base, "label": f"{a.label} {m}", "mode": m, "runs": []} for m in modes}
    flights = 1 if a.record else (not a.no_first_pass) + a.pairs * len(modes) + (0 if a.no_diagnose else len(modes))
    print(f"Route {route}: {flights} flights, about {flights * (duration + a.settle + 16) / 60:.0f} min. Frame times: {base['frame_source']}.")
    if not presentmon:
        print("  (put the PresentMon 2.x console exe in bench/ to measure displayed frames and GPU load)")
    print("Switch to the game now and leave mouse and keyboard alone.")
    for s in range(a.countdown, 0, -1):
        print(f"\r  starting in {s:2d} s ", end="", flush=True)
        time.sleep(1)
    print()

    order = list(modes)
    try:
        if a.record:                     # call stacks of every frame, not only the slow ones
            rec = fly(ctx, "record", modes["JSFix"], True, stacks_from_ms=0)
            (out / "record.json").write_text(json.dumps({**base, "label": a.label, "run": rec}, indent=1), "utf-8")
            print(f"Recorded: {out / 'record.log'}")
            return
        if not a.no_first_pass:
            docs["JSFix"]["first_pass"] = fly(ctx, "00_first_pass", modes["JSFix"], True)
        for n in range(1, a.pairs + 1):
            if n % 2:
                random.shuffle(order)
                if n == 1 and a.first and not a.single:
                    order = [a.first] + [m for m in modes if m != a.first]
            else:
                order.reverse()   # A B B A: neither mode always flies first
            for m in order:
                docs[m]["runs"].append({**fly(ctx, f"{n:02d}_{m}", modes[m], False), "pair": n})
            save(list(docs.values()), out)
        if not a.no_diagnose:
            for m in modes:
                docs[m]["diagnosis"] = fly(ctx, f"diagnose_{m}", modes[m], True)
            save(list(docs.values()), out)
    finally:
        try:
            jsfix.control({"release": 1})
        except Err:
            print("  note: could not restore the JSFix.ini values; they return when the game restarts")
    if not a.no_diagnose:
        analyze(out, [f"diagnose_{m}" for m in modes] + ([] if a.no_first_pass else ["00_first_pass"]))
    print(f"Report: {out / 'report.html'}")


def analyze(out, names):
    """Full stack analysis of the profiled flights, one text file each, in parallel."""
    jobs = []
    for n in names:
        f = open(out / f"{n}.txt", "w", encoding="utf-8")
        jobs.append((n, f, subprocess.Popen([sys.executable, str(ROOT / "tools/analyze_hitches.py"), str(out / f"{n}.log")],
                                            stdout=f, stderr=subprocess.STDOUT, env={**os.environ, "PYTHONIOENCODING": "utf-8"})))
    for n, f, proc in jobs:
        code = proc.wait()
        f.close()
        print(f"  call stacks: {out / (n + '.txt')}" + ("" if code == 0 else "  (analysis FAILED, see file)"))


# ---------------------------------------------------------------- report

def save(docs, out):
    for d in docs:
        d["summary"] = sb.summarise(d["runs"])
    (out / "result.json").write_text(json.dumps(docs, indent=1), "utf-8")
    write_report(docs, out / "report.html")


def paired(docs):
    """Per-metric (name, stock median, jsfix median, [difference per valid pair])."""
    by = {d["mode"]: {r["pair"]: r for r in d["runs"] if r["valid"]} for d in docs}
    common = sorted(by["Stock"].keys() & by["JSFix"].keys())
    getters = [("Average FPS", lambda r: r["stats"]["avg_fps"]), ("1% low FPS", lambda r: r["stats"]["low1_fps"]),
               ("0.1% low FPS", lambda r: r["stats"]["low01_fps"]), ("Worst frame, ms", lambda r: r["stats"]["worst_ms"]),
               ("Hitches", lambda r: len(r["stats"]["hitches"]))]
    getters += [(label, lambda r, k=k: r["engine"][k]) for k, label in PER_MIN
                if all(k in r["engine"] for d in docs for r in d["runs"])]   # older results lack newer measurements
    out = []
    for name, get in getters:
        s, j = ([get(by[m][n]) for n in common] for m in ("Stock", "JSFix"))
        if common:
            out.append((name, statistics.median(s), statistics.median(j), [b - a for a, b in zip(s, j)]))
    return out


def verdict(diffs):
    if len(diffs) < 3:
        return "too few pairs"
    if all(d > 0 for d in diffs):
        return "higher in every pair"
    if all(d < 0 for d in diffs):
        return "lower in every pair"
    return "no consistent difference"


def cause_rows(docs):
    """Repeating hitches with the cause found in each measured flight."""
    rows = []
    for d in docs:
        good = [r for r in d["runs"] if r["valid"]]
        for h in d["summary"].get("repeat_hitches", []):
            hits = [c for r in good for c in r.get("causes", []) if abs(c["t"] - h["t"]) <= 0.5]
            if not hits:
                continue
            votes = collections.Counter(c["cause"] for c in hits)
            cause, n = votes.most_common(1)[0]
            cost = statistics.median(c["cause_ms"] for c in hits if c["cause"] == cause)
            section = next((s["name"] for s in reversed(good[0]["stats"]["sections"]) if h["t"] >= s["start"]), "")
            rows.append((d["label"], section, f"{h['t']:.1f} s", f"{h['ms']:.0f} ms", f"{h['runs']}/{len(good)}",
                         f"{CAUSES[cause]} ({cost:.0f} ms, {n} of {len(hits)})" if cause else "not covered by the timed hooks: see the call stacks"))
    return rows


def table(head, rows, left=1):
    e = lambda x: html.escape(str(x))
    cls = lambda i: " class=l" if i < left else ""
    return ("<div class=scroll><table><tr>" + "".join(f"<th{cls(i)}>{e(h)}</th>" for i, h in enumerate(head)) + "</tr>"
            + "".join("<tr>" + "".join(f"<td{cls(i)}>{e(c)}</td>" for i, c in enumerate(r)) + "</tr>" for r in rows) + "</table></div>")


def write_report(docs, path):
    sb.write_report(docs, path)
    extra = ""
    if {d.get("mode") for d in docs} == {"Stock", "JSFix"} and len(docs) == 2:
        rows = [(n, f"{s:.1f}", f"{j:.1f}", f"{statistics.median(d):+.1f}", f"{min(d):+.1f} to {max(d):+.1f}", verdict(d)) for n, s, j, d in paired(docs)]
        if rows:
            extra += ("<h2>Stock against JSFix, pair by pair</h2>" + table(("Metric", "Stock", "JSFix", "Difference", "Range over pairs", "Verdict"), rows)
                      + "<p class=dim>Both modes flew in the same session, in random order within each pair. With 3 pairs, chance alone "
                      "makes all three agree 1 time in 4, so use 6 or more pairs before relying on a verdict.</p>")
    runs = [(d["label"], r) for d in docs for r in d["runs"] if r.get("memory")]
    if runs:
        cell = lambda r, k: "{avg:,} (max {max:,})".format(**r["memory"][k]) if k in r["memory"] else "-"
        extra += ("<h2>Memory per flight, MB</h2>" + table(("Result", "Flight", *(n for _, n in memwatch.FIELDS)),
                  [(label, r["name"], *(cell(r, k) for k, _ in memwatch.FIELDS)) for label, r in runs], 2)
                  + "<p class=dim>Average over the flight, sampled twice a second. Memory left over from one flight can still count in the next, "
                  "so compare flights at the same place in the order.</p>")
    rows = cause_rows(docs)
    if rows:
        extra += ("<h2>Why the repeating hitches happen</h2>" + table(("Result", "Section", "Time on route", "Worst", "Seen in", "Largest timed cause"), rows, 2)
                  + "<p class=dim>From JSFix's records of the same frames. A cause is named only if it covers at least 30% of the hitch.</p>")
    if any(d.get("frame_source", "PresentMon") != "PresentMon" for d in docs):
        extra += "<p class=note>⚠ Frame times are engine frames from JSFix, not displayed frames. GPU load was not measured.</p>"
    text = path.read_text("utf-8")
    if extra:
        if "<script>" not in text:
            raise Err("the SurvivorBench report layout changed; update write_report in tools/bench.py")
        path.write_text(text.replace("<script>", extra + "<script>", 1), "utf-8")


def report(folders, out):
    docs = []
    for f in folders:
        try:
            docs += json.loads((Path(f) / "result.json").read_text("utf-8"))
        except (OSError, ValueError) as err:
            raise Err(f"cannot read a result in {f}: {err}") from None
    if len(docs) > sb.MAX_CONFIGS:
        raise Err(f"compare at most {sb.MAX_CONFIGS} results at once")
    write_report(docs, Path(out))
    print(f"Report: {Path(out).resolve()}")


# ---------------------------------------------------------------- install

def game_running():
    done = subprocess.run(["tasklist", "/FI", f"IMAGENAME eq {sb.GAME_EXE}", "/NH"], capture_output=True, text=True)
    return sb.GAME_EXE.lower() in done.stdout.lower()


def patch_mod(ue4ss):
    """Respawn added a sixth parameter (bDisableInput) to SetViewTargetWithBlend; the mod passes
    the five of stock Unreal, so every flight stops at the camera switch."""
    path = ue4ss / "Mods/SurvivorBench/Scripts/main.lua"
    old = path.read_bytes()
    new, n = re.subn(rb"(:SetViewTargetWithBlend\([\w.]+, 0, 0, 0, false)\)", rb"\1, false)", old)
    if n:
        path.write_bytes(new)
        print("Camera call adapted to this game")
    elif b"0, 0, 0, false, false)" not in old:
        print("warning: the mod's camera call has changed, flights may fail")


def install(game):
    win64 = Path(game) / "SwGame/Binaries/Win64"
    if not (win64 / sb.GAME_EXE).exists():
        raise Err(f"{sb.GAME_EXE} not found in {win64}")
    if game_running():
        raise Err("close the game first")
    dll = ROOT / "build/version.dll"
    if not dll.exists():
        raise Err("build/version.dll is missing: run `bash build.sh`")
    for src in (dll, ROOT / "JSFix.ini"):
        dst = win64 / src.name
        if dst.exists() and dst.read_bytes() != src.read_bytes():
            prev = win64 / (src.name + ".prev")
            if not prev.exists():        # keep the oldest one, not the last install
                shutil.copy2(dst, prev)
                print(f"Kept the old {src.name} as {prev.name}")
        shutil.copy2(src, dst)
    print(f"JSFix installed to {win64}")
    sb.install(game)
    ue4ss = win64 / "ue4ss" if (win64 / "ue4ss").is_dir() else win64
    shutil.copytree(ROOT / "assets/UE4SS_Signatures", ue4ss / "UE4SS_Signatures", dirs_exist_ok=True)
    patch_mod(ue4ss)
    print(f"Engine tick signature installed to {ue4ss / 'UE4SS_Signatures'}")


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = p.add_subparsers(dest="cmd", required=True)
    a = sub.add_parser("install", help="copy JSFix and the bench mod into the game")
    a.add_argument("game", nargs="?", default=str(ROOT.parent), help="game folder (default: the folder above this project)")
    a = sub.add_parser("run", help="fly and profile the route")
    a.add_argument("--label", required=True)
    a.add_argument("--pairs", type=int, default=3, help="measured flights per mode (default 3)")
    a.add_argument("--single", action="store_true", help="only the JSFix mode, no stock flights")
    a.add_argument("--on", default="", help="live settings for the JSFix mode (default: JSFix.ini)")
    a.add_argument("--off", default=STOCK, help=f"live settings for the stock mode (default: {STOCK})")
    a.add_argument("--first", choices=["Stock", "JSFix"], help="mode of the first measured flight (default: random)")
    a.add_argument("--no-diagnose", action="store_true", help="skip the profiled flights at the end")
    a.add_argument("--no-first-pass", action="store_true", help="skip the profiled warm-up flight at the start")
    a.add_argument("--record", action="store_true", help="one flight only, logging call stacks for every frame")
    a.add_argument("--route")
    a.add_argument("--settle", type=float, default=8)
    a.add_argument("--countdown", type=int, default=10)
    a.add_argument("--presentmon", help="path to the PresentMon console exe")
    a.add_argument("--no-presentmon", action="store_true", help="use JSFix engine frame times")
    a = sub.add_parser("report", help="compare result folders")
    a.add_argument("folders", nargs="+")
    a.add_argument("--out", default="comparison.html")
    a = p.parse_args()
    try:
        if a.cmd == "install":
            install(a.game)
        elif a.cmd == "run":
            run(a)
        else:
            report(a.folders, a.out)
    except Err as err:
        sys.exit(f"error: {err}")
    except KeyboardInterrupt:
        sys.exit("cancelled")


if __name__ == "__main__":
    main()
