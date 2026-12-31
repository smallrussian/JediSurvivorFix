"""Record a process's memory while a flight runs: system RAM and graphics memory (VRAM), in MB.

Works from outside the game and without administrator rights. RAM comes from the process counters, VRAM from the
Windows "GPU Process Memory" performance counters (the numbers Task Manager shows).
"""
import ctypes
import ctypes.wintypes as w
import re
import threading

FIELDS = (("ram_private", "RAM reserved by the game"), ("ram_used", "RAM in use by the game"), ("ram_system", "RAM in use, whole PC"),
          ("vram", "VRAM in use by the game"), ("vram_shared", "RAM lent to the graphics card for the game"), ("vram_system", "VRAM in use, whole PC"))
MB = 1 << 20
k32 = ctypes.WinDLL("kernel32", use_last_error=True)
psapi = ctypes.WinDLL("psapi")
pdh = ctypes.WinDLL("pdh")
k32.OpenProcess.restype = w.HANDLE
k32.OpenProcess.argtypes = [w.DWORD, w.BOOL, w.DWORD]
k32.CloseHandle.argtypes = [w.HANDLE]
k32.GetProcessTimes.argtypes = [w.HANDLE] + [ctypes.POINTER(ctypes.c_uint64)] * 4
k32.QueryFullProcessImageNameW.argtypes = [w.HANDLE, w.DWORD, w.LPWSTR, ctypes.POINTER(w.DWORD)]
psapi.GetProcessMemoryInfo.argtypes = [w.HANDLE, ctypes.c_void_p, w.DWORD]
pdh.PdhAddEnglishCounterW.argtypes = [w.HANDLE, w.LPCWSTR, ctypes.c_size_t, ctypes.POINTER(w.HANDLE)]
pdh.PdhCollectQueryData.argtypes = [w.HANDLE]
pdh.PdhCloseQuery.argtypes = [w.HANDLE]
pdh.PdhGetFormattedCounterArrayW.argtypes = [w.HANDLE, w.DWORD, ctypes.POINTER(w.DWORD), ctypes.POINTER(w.DWORD), ctypes.c_void_p]


class Counters(ctypes.Structure):
    _fields_ = [("cb", w.DWORD), ("faults", w.DWORD)] + [(n, ctypes.c_size_t) for n in (
        "peak_ws", "ws", "a", "b", "c", "d", "pagefile", "peak_pagefile", "private")]


class MemStatus(ctypes.Structure):
    _fields_ = [("cb", w.DWORD), ("load", w.DWORD)] + [(n, ctypes.c_uint64) for n in ("total", "avail", "tp", "ap", "tv", "av", "ax")]


class Item(ctypes.Structure):       # PDH_FMT_COUNTERVALUE_ITEM_W with a 64-bit value
    _fields_ = [("name", w.LPWSTR), ("status", w.DWORD), ("value", ctypes.c_int64)]


def newest(exe):
    """Process id and handle of the most recently started process with this file name."""
    ids, got = (w.DWORD * 8192)(), w.DWORD()
    psapi.EnumProcesses(ids, ctypes.sizeof(ids), ctypes.byref(got))
    best = None
    for pid in ids[:got.value // 4]:
        h = k32.OpenProcess(0x1000, False, pid)      # PROCESS_QUERY_LIMITED_INFORMATION
        if not h:
            continue
        name, n, t = ctypes.create_unicode_buffer(1024), w.DWORD(1024), [ctypes.c_uint64() for _ in range(4)]
        if (k32.QueryFullProcessImageNameW(h, 0, name, ctypes.byref(n)) and name.value.lower().endswith("\\" + exe.lower())
                and k32.GetProcessTimes(h, *map(ctypes.byref, t)) and (best is None or t[0].value > best[0])):
            if best:
                k32.CloseHandle(best[2])
            best = (t[0].value, pid, h)
        else:
            k32.CloseHandle(h)
    return best[1:] if best else (None, None)


class MemWatch:
    """with MemWatch("JediSurvivor.exe", clock) as m: ...  ->  m.rows = [(clock(), {field: MB})]"""

    def __init__(self, exe, clock, every=0.5):
        self.rows, self.clock, self.every, self.stop = [], clock, every, threading.Event()
        self.pid, self.h = newest(exe)
        self.query, self.counters = w.HANDLE(), {}
        if self.pid and pdh.PdhOpenQueryW(None, 0, ctypes.byref(self.query)) == 0:
            for key, path in (("vram", r"\GPU Process Memory(*)\Dedicated Usage"), ("vram_shared", r"\GPU Process Memory(*)\Shared Usage"),
                              ("vram_system", r"\GPU Adapter Memory(*)\Dedicated Usage")):
                c = w.HANDLE()
                if pdh.PdhAddEnglishCounterW(self.query, path, 0, ctypes.byref(c)) == 0:
                    self.counters[key] = c

    def gpu(self, counter, mine):
        size, n = w.DWORD(0), w.DWORD(0)
        pdh.PdhGetFormattedCounterArrayW(counter, 0x400, ctypes.byref(size), ctypes.byref(n), None)    # PDH_FMT_LARGE
        if not size.value:
            return None
        buf = ctypes.create_string_buffer(size.value + 4096)
        size.value += 4096
        if pdh.PdhGetFormattedCounterArrayW(counter, 0x400, ctypes.byref(size), ctypes.byref(n), buf):
            return None
        items = ctypes.cast(buf, ctypes.POINTER(Item))
        vals = [items[i].value for i in range(n.value) if items[i].status in (0, 1) and (not mine or re.match(rf"pid_{self.pid}_", items[i].name))]
        return sum(vals) / MB if vals else None

    def sample(self):
        out = {}
        pmc = Counters()
        pmc.cb = ctypes.sizeof(pmc)
        if psapi.GetProcessMemoryInfo(self.h, ctypes.byref(pmc), pmc.cb):
            out["ram_private"], out["ram_used"] = pmc.private / MB, pmc.ws / MB
        ms = MemStatus()
        ms.cb = ctypes.sizeof(ms)
        if k32.GlobalMemoryStatusEx(ctypes.byref(ms)):
            out["ram_system"] = (ms.total - ms.avail) / MB
        if self.counters and pdh.PdhCollectQueryData(self.query) == 0:
            for key, c in self.counters.items():
                v = self.gpu(c, key != "vram_system")
                if v is not None:
                    out[key] = v
        return out

    def _run(self):
        while not self.stop.is_set():
            try:
                self.rows.append((self.clock(), self.sample()))
            except Exception:       # never spoil a flight over a missing number
                pass
            self.stop.wait(self.every)

    def __enter__(self):
        self.thread = threading.Thread(target=self._run, daemon=True) if self.pid else None
        if self.thread:
            self.thread.start()
        return self

    def __exit__(self, *_):
        self.stop.set()
        if self.thread:
            self.thread.join(5)
            k32.CloseHandle(self.h)
        if self.query:
            pdh.PdhCloseQuery(self.query)


def summary(rows):
    """{field: {"avg": MB, "max": MB}} for the fields that were readable."""
    out = {}
    for key, _ in FIELDS:
        v = [r[key] for _, r in rows if key in r]
        if v:
            out[key] = {"avg": round(sum(v) / len(v)), "max": round(max(v))}
    return out


if __name__ == "__main__":
    import sys
    import time
    with MemWatch(sys.argv[1], time.perf_counter) as m:
        t = time.perf_counter()
        for _ in range(10):
            m.sample()
        cost = (time.perf_counter() - t) * 100
        time.sleep(2)
    print("pid", m.pid, f"{cost:.1f} ms per sample,", len(m.rows), "samples")
    for k, label in FIELDS:
        if k in summary(m.rows):
            print(f"{label:45s} {summary(m.rows)[k]}")
