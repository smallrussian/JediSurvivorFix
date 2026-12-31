"""Offline checks of tools/bench.py. Needs build/test_control.exe (see README, Tests)."""
import contextlib, io, json, os, shutil, subprocess, sys, tempfile, time, unittest
from argparse import Namespace
from pathlib import Path
from unittest import mock

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import bench  # noqa: E402
from bench import sb  # noqa: E402

CAPTURE = ROOT / "re/captures/hitches_20261020_164819.log"


class Causes(unittest.TestCase):
    def frames(self, *lines):
        return bench.parse(["T 1 5 1000000", "T 2 60 1005000", "T 3 5 1065000", *lines])

    def test_named_cause(self):
        f = self.frames("D 2 R 1.0 30.0 CreateCommittedResource 1 | 0:1", "D 2 W77 1.0 55.0 CreateHeap 1 | 0:1")
        self.assertEqual(bench.explain(f, 1005, 60), ("resource", 30.0, 2))   # the worker's 55 ms do not count

    def test_specific_beats_enclosing(self):
        f = self.frames("Q 2 G 0 50 Lvl9 1 9 abc 0", "E 2 EngineConditionalGC 1 40 1 G", "E 2 CollectGarbageInternal 2 38 2 G")
        self.assertEqual(bench.explain(f, 1005, 60), ("gc", 40.0, 2))         # nested hooks are not added up

    def test_small_cost_explains_nothing(self):
        f = self.frames("D 2 R 1.0 6.0 CreateCommittedResource 1 | 0:1")
        self.assertIsNone(bench.explain(f, 1005, 60)[0])

    def test_cause_in_previous_frame(self):
        f = bench.parse(["T 1 20 1000000", "T 2 60 1020000", "D 1 R 10 45 CreateCommittedResource 1 |"])
        self.assertEqual(bench.explain(f, 1020, 60)[0], "resource")

    def test_gc_wait_and_freed_blocks(self):
        f = self.frames("W 2 4700.0 12.0 6.10 8.00 2", "F 2 R 1.0 2 16384 163840 2", "F 2 R 1.5 1 16384 0 2",
                        "I 2 R 1.0 0 16384 4096 0 1 16", "I 2 R 1.1 1 16384 4096 9 0 0", "I 2 R 1.2 2 16384 4096 9 0 0", "I 2 R 1.3 2 16384 4096 9 0 0")
        self.assertEqual((f[2]["gc_stall"], f[2]["gcs"], f[2]["blocks"]), (4700.0, 1, 2))
        self.assertEqual((f[2]["tex_reused"], f[2]["tex_freed"]), (1, 2))

    def test_real_capture(self):
        # Older logs have no start time in T: rebuild it from the durations.
        t, lines = 0.0, []
        for line in CAPTURE.read_text("utf-8", "replace").splitlines():
            if line.startswith("T "):
                p = line.split()
                line = f"T {p[1]} {p[2]} {t * 1000:.0f}"
                t += float(p[2])
            lines.append(line)
        f = bench.parse(lines)
        self.assertEqual(len(f), 14927)
        slow = [bench.explain(f, v["start"], v["ms"])[0] for v in f.values() if 25 <= v["ms"] < 200]
        found = {k: slow.count(k) for k in set(slow)}
        print("\n  causes in capture 164819:", found)
        self.assertGreater(found.get("resource", 0), 0)


class EndToEnd(unittest.TestCase):
    """Real control.cpp in a stand-in process; only the flight itself is faked."""

    def setUp(self):
        self.dir = Path(tempfile.mkdtemp())
        self.addCleanup(shutil.rmtree, self.dir, True)
        self.js, self.mod = self.dir / "JSFix", self.dir / "mod"
        self.js.mkdir()
        (self.mod / "routes").mkdir(parents=True)
        (self.mod / "Scripts").mkdir()
        (self.mod / "Scripts/main.lua").touch()
        (self.dir / "JediSurvivor.exe").write_bytes(b"x")
        (self.mod / "routes/r.csv").write_text("# survivorbench-route 1\n# section,0,Town\n# section,1.5,Wilds <b>\n0,1\n3,1\n")
        (self.mod / "routes/latest.txt").write_text("r")
        cfg = self.dir / "config.json"
        cfg.write_text(json.dumps({"mod_dir": str(self.mod), "game_exe": str(self.dir / "JediSurvivor.exe")}))
        self.exe = subprocess.Popen([str(ROOT / "build/test_control.exe"), "serve", str(self.js)])
        self.addCleanup(self.exe.wait, 10)
        self.addCleanup((self.js / "stop").touch)
        time.sleep(0.5)

        self.paused = 0

        def flight(mod, route, settle, duration):
            t0 = sb.qpc_ms()
            time.sleep(duration)
            return t0, (sb.qpc_ms() - t0) / 1000, 100, self.paused, "RT=true"
        for p in (mock.patch.object(sb, "CONFIG", cfg), mock.patch.object(sb, "one_flight", flight),
                  mock.patch.object(bench, "RESULTS", self.dir / "results"),
                  mock.patch.object(bench.memwatch, "newest", lambda exe: (os.getpid(), bench.memwatch.k32.OpenProcess(0x1000, False, os.getpid())))):
            p.start()
            self.addCleanup(p.stop)

    def args(self, **kw):
        return Namespace(**{**dict(label="t", pairs=3, single=False, on="", off=bench.STOCK, no_diagnose=False, first=None, no_first_pass=False, record=False, route=None,
                                   settle=0, countdown=0, presentmon=None, no_presentmon=True), **kw})

    def test_session(self):
        text = io.StringIO()
        with contextlib.redirect_stdout(text):
            bench.run(self.args())
        out = next((self.dir / "results").iterdir())
        stock, fixed = json.loads((out / "result.json").read_text("utf-8"))
        self.assertEqual((len(stock["runs"]), len(fixed["runs"])), (3, 3), text.getvalue())
        self.assertIn("JSFix.EnforceDeadline=0", stock["runs"][0]["settings"])
        self.assertIn("JSFix.EnforceDeadline=1", fixed["runs"][0]["settings"])
        self.assertLess(stock["summary"]["avg_fps"]["median"], fixed["summary"]["avg_fps"]["median"])
        for r in fixed["runs"]:
            self.assertTrue(r["causes"])
            self.assertEqual({c["cause"] for c in r["causes"]}, {"resource"})
        # stacks only in the profiled flights
        self.assertNotIn("\nSR ", (out / "01_JSFix.log").read_text("utf-8"))
        self.assertIn("\nSR ", (out / "diagnose_JSFix.log").read_text("utf-8"))
        self.assertIn("render thread: ", (out / "diagnose_JSFix.txt").read_text("utf-8"))
        html = (out / "report.html").read_text("utf-8")
        self.assertIn("pair by pair", html)
        self.assertIn("Memory per flight, MB", html)
        self.assertGreater(fixed["runs"][0]["memory"]["ram_private"]["avg"], 5)
        self.assertTrue((out / "01_JSFix_memory.csv").read_text("utf-8").startswith("seconds,ram_private_mb,"))
        self.assertIn("higher in every pair", html)
        self.assertIn("engine frames from JSFix", html)
        self.assertNotIn("<b>", html)
        self.assertIn(" released", (self.js / "hitches_test.log").read_text("utf-8"))
        keep = os.environ.get("BENCH_KEEP")
        if keep:
            shutil.copy(out / "report.html", keep)

    def test_short_session(self):
        with contextlib.redirect_stdout(io.StringIO()):
            bench.run(self.args(pairs=2, no_first_pass=True, no_diagnose=True))
        out = next((self.dir / "results").iterdir())
        logs = sorted((p for p in out.glob("*.log")), key=lambda p: p.stat().st_mtime)
        names = [p.stem for p in logs]
        self.assertEqual(len(names), 4)      # only the measured flights, in A B B A order
        self.assertEqual([n[:2] for n in names], ["01", "01", "02", "02"])
        self.assertEqual(names[1][3:], names[2][3:])
        self.assertTrue((out / "report.html").exists())

    def test_memory_follows_the_process(self):
        with bench.memwatch.MemWatch("JediSurvivor.exe", time.monotonic, 0.1) as m:
            time.sleep(0.4)
            block = bytearray(300 << 20)
            time.sleep(0.4)
        rows = [r["ram_private"] for _, r in m.rows]
        self.assertTrue(280 < rows[-1] - rows[0] < 340, rows)
        self.assertEqual(len(block), 300 << 20)
        with mock.patch.object(bench.memwatch, "newest", lambda exe: (None, None)):     # game not found: no rows, no error
            with bench.memwatch.MemWatch("JediSurvivor.exe", time.monotonic, 0.1) as m:
                pass
        self.assertEqual((m.rows, bench.memwatch.summary(m.rows)), ([], {}))

    def test_record(self):
        with contextlib.redirect_stdout(io.StringIO()):
            bench.run(self.args(record=True))
        out = next((self.dir / "results").iterdir())
        self.assertEqual({p.name for p in out.iterdir()}, {"record.log", "record.json", "record_memory.csv"})
        self.assertIn("\nSR ", (out / "record.log").read_text("utf-8"))
        log = (self.js / "hitches_test.log").read_text("utf-8")
        self.assertIn("threshold_ms=0", log)
        self.assertIn(" released", log)

    def record_with_pauses(self, ticks):
        self.paused = ticks
        text = io.StringIO()
        with contextlib.redirect_stdout(text):
            bench.run(self.args(record=True))
        out = next((self.dir / "results").iterdir())
        return json.loads((out / "record.json").read_text("utf-8"))["run"], text.getvalue()

    def test_loading_freeze_keeps_the_flight(self):
        run, text = self.record_with_pauses(8)
        self.assertNotIn("game was paused", run["problems"])
        self.assertGreater(run["engine"]["pause"], 0)
        self.assertRegex(text, r"loading freezes \(\d")

    def test_other_pause_spoils_the_flight(self):
        run, _ = self.record_with_pauses(5000)
        self.assertIn("game was paused", run["problems"])

    def test_bad_setting_fails_before_flying(self):
        with self.assertRaisesRegex(bench.Err, "BufferPoolSizeMB cannot be changed"):
            bench.run(self.args(on="BufferPoolSizeMB=8"))
        self.assertFalse((self.dir / "results").exists())


class NoGame(unittest.TestCase):
    def test_no_answer(self):
        with tempfile.TemporaryDirectory() as d:
            with self.assertRaisesRegex(bench.Err, "did not answer"):
                bench.JSFix(d).control({}, timeout=0.3)
            self.assertEqual(list(Path(d).iterdir()), [])


if __name__ == "__main__":
    unittest.main()
