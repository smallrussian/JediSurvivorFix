// control.cpp: unit checks, plus "serve <dir>" which stands in for the game so
// test/test_bench.py can exercise tools/bench.py against the real control code.
#include "../src/jsfix.h"
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <string>

namespace jsfix {
Config g_cfg;
double g_qpcToUs = 1.0;
static uint64_t s_frame = 1;
static FILE* s_out = nullptr;
uint64_t CurrentFrame() { return s_frame; }
void Logf(const char* fmt, ...) { if (!s_out) return; va_list ap; va_start(ap, fmt); vfprintf(s_out, fmt, ap); va_end(ap); }
bool RenderPoolPatched() { return true; }
static bool s_blocks = true;
bool BlockKeepPatched() { return s_blocks; }
static bool s_textures = true;
bool TextureKeepPatched() { return s_textures; }
static bool s_marks = true;
bool GcMarkPatched() { return s_marks; }
static bool s_unload = true; bool UnloadPatched() { return s_unload; }
static bool s_doorsOk = true; bool DoorsReady() { return s_doorsOk; }
static bool s_limits = true;
bool LoadLimitsReady() { return s_limits; }
void LogFlush() { if (s_out) fflush(s_out); }
}  // namespace jsfix
using namespace jsfix;

static std::wstring dir;
static void Request(const char* text) {
    FILE* f = _wfopen((dir + L"\\control.txt").c_str(), L"wb"); fputs(text, f); fclose(f);
}
static std::string Ack() {
    char b[1024] = ""; FILE* f = _wfopen((dir + L"\\ack.txt").c_str(), L"rb"); if (!f) return "";
    size_t n = fread(b, 1, sizeof b - 1, f); fclose(f); return std::string(b, n);
}

// ~100 fps of frames; a 60 ms frame with a render-thread allocation every second.
// EnforceDeadline=0 makes the ordinary frames slower, so the two modes differ.
static int Serve() {
    s_out = _wfopen((dir + L"\\hitches_test.log").c_str(), L"wb");
    ControlInit(dir.c_str(), "hitches_test.log");
    Logf("M-RESET\nM 0 JediSurvivor.exe 140000000 722b000\n");
    ULONGLONG stop = GetTickCount64() + 60000;
    uint64_t start = Qpc();
    while (GetTickCount64() < stop && GetFileAttributesW((dir + L"\\stop").c_str()) == INVALID_FILE_ATTRIBUTES) {
        bool hitch = s_frame % 60 == 0;
        Sleep(hitch ? 60 : g_cfg.enforceDeadline ? 5 : 20);
        uint64_t now = Qpc();
        double ms = (now - start) * g_qpcToUs / 1000;
        Logf("T %llu %.3f %llu\n", s_frame, ms, (unsigned long long)(start * g_qpcToUs));
        if (hitch) {
            Logf("D %llu R 5.000 41.000 CreateCommittedResource 1 3 2048 2048 1 1 53 2 0 0 | 0:27c2a40\n", s_frame);
            if (g_cfg.sampleIntervalUs) Logf("H %llu %.3f 0\nSR %llu 6.000 0:27c2a40\n", s_frame, ms, s_frame);
        }
        if (hitch) Logf("U %llu %llu -700.000 760.000\n", s_frame, s_frame - 9);   // 10 frames
        LogFlush();
        ControlPoll();
        start = now;
        ++s_frame;
    }
    fclose(s_out);
    return 0;
}

int wmain(int argc, wchar_t** argv) {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    if (argc < 3) return 2;
    dir = argv[2];
    if (!lstrcmpW(argv[1], L"serve")) return Serve();
    int fails = 0;
    auto check = [&](const char* what, bool ok) { printf("%-58s %s\n", what, ok ? "OK" : "FAIL"); fails += !ok; };
    g_cfg.enforceDeadline = true; g_cfg.maxComponentBatch = 4; g_cfg.sampleIntervalUs = 1000;
    ControlInit(dir.c_str(), "x.log");
    ControlPoll();
    check("no request: nothing happens", Ack().empty() && !ControlActive());
    Request("id=a1\nEnforceDeadline=0\nMaxComponentBatch=0\nSampleIntervalUs=0\n"); ControlPoll();
    check("request applied", !g_cfg.enforceDeadline && g_cfg.maxComponentBatch == 0 && g_cfg.sampleIntervalUs == 0 && ControlActive());
    check("acknowledged with id, log and values", Ack().find("id=a1\nlog=x.log\n") == 0 && Ack().find("EnforceDeadline=0\n") != std::string::npos);
    check("request file consumed", GetFileAttributesW((dir + L"\\control.txt").c_str()) == INVALID_FILE_ATTRIBUTES);
    Request("id=a2\r\nMaxDeferFrames=7\r\n"); ControlPoll();
    check("next request starts from the ini values", g_cfg.enforceDeadline && g_cfg.maxComponentBatch == 4 && g_cfg.maxDeferFrames == 7);
    Request("id=a2b\nRenderTargetPoolMB=0\n"); ControlPoll();
    check("render pool limit switches live", g_cfg.renderTargetPoolMB == 0 && Ack().find("RenderTargetPoolMB=0\n") != std::string::npos);
    Request("id=a2e\nKeepUploadMB=0\nKeepBufferMB=32\n"); ControlPoll();
    check("kept blocks switch live", g_cfg.keepUploadMB == 0 && g_cfg.keepBufferMB == 32 && Ack().find("KeepUploadMB=0\nKeepBufferMB=32\n") != std::string::npos);
    s_blocks = false;
    Request("id=a2f\nKeepUploadMB=16\n"); ControlPoll();
    check("block clean-up not patched: refused", g_cfg.keepUploadMB == 0 && Ack().find("is not patched") != std::string::npos);
    s_blocks = true;
    Request("id=a2v\nWaitSampleMs=3\n"); ControlPoll();
    check("wait log switches live, off by default", g_cfg.waitSampleMs == 3 && Config().waitSampleMs == 0);
    Request("id=a2t\nKeepTextureMB=0\n"); ControlPoll();
    check("kept texture blocks switch live", g_cfg.keepTextureMB == 0 && Ack().find("KeepTextureMB=0\n") != std::string::npos);
    s_textures = false;
    Request("id=a2u\nKeepTextureMB=64\n"); ControlPoll();
    check("texture clean-up not patched: refused", g_cfg.keepTextureMB == 0 && Ack().find("texture block clean-up is not patched") != std::string::npos);
    s_textures = true;
    Request("id=a2m\nGcMarkJobs=1\n"); ControlPoll();
    check("collection jobs switch live, stock by default", g_cfg.gcMarkJobs == 1 && Config().gcMarkJobs == 0);
    Request("id=a2n\nGcMarkJobs=3\n"); ControlPoll();
    check("   unknown mode refused", g_cfg.gcMarkJobs == 1 && Ack().find("too large") != std::string::npos);
    s_marks = false; Request("id=a2o\nGcMarkJobs=2\n"); ControlPoll(); s_marks = true;
    check("   refused when not patched", g_cfg.gcMarkJobs == 1 && Ack().find("collection is not patched") != std::string::npos);
    check("0.7.12 settings are stock by default", !Config().gcPrepareMs && !Config().gcFastForget && !Config().spawnWaitFrames);
    Request("id=a2p\nGcPrepareMs=1\nGcFastForget=1\nSpawnWaitFrames=6\n"); ControlPoll();
    check("   all three switch live", g_cfg.gcPrepareMs == 1 && g_cfg.gcFastForget && g_cfg.spawnWaitFrames == 6);
    s_unload = false; Request("id=a2q\nGcFastForget=0\n"); ControlPoll(); s_unload = true;
    check("   refused when not patched", g_cfg.gcFastForget && Ack().find("unloading of areas is not patched") != std::string::npos);
    Request("id=a2g\nGcMinPeriodMs=0\nGcCalmWaitMs=0\n"); ControlPoll();
    check("garbage collection settings switch live", g_cfg.gcMinPeriodMs == 0 && g_cfg.gcCalmWaitMs == 0 && Ack().find("GcMinPeriodMs=0\nGcCalmWaitMs=0\n") != std::string::npos);
    Request("id=a2d\nLoadAheadCm=0\n"); ControlPoll();
    check("load distance switches live", g_cfg.loadAheadCm == 0 && Ack().find("LoadAheadCm=0\n") != std::string::npos);
    s_doorsOk = false; Request("id=a2e\nLoadAheadCm=500\n"); ControlPoll(); s_doorsOk = true;
    check("   refused when the doors are not patched", g_cfg.loadAheadCm == 0 && Ack().find("error=LoadAheadCm") != std::string::npos);
    Request("id=a2h\nFastTagLists=0\n"); ControlPoll();
    check("tag lists switch live", !g_cfg.fastTagLists && Ack().find("FastTagLists=0\n") != std::string::npos);
    Request("id=a2f\nFreezeLoadFirst=0\nTickProfile=1\nTickReportMs=20\n"); ControlPoll();
    check("freeze order and breakdown switch live", !g_cfg.freezeLoadFirst && g_cfg.tickProfile && g_cfg.tickReportMs == 20 && Ack().find("FreezeLoadFirst=0\nTickProfile=1\nTickReportMs=20\n") != std::string::npos);
    Request("id=a2c\nPauseBudgetMs=0\nEndPlayBatch=0\n"); ControlPoll();
    check("level loading limits switch live", g_cfg.pauseBudgetMs == 0 && g_cfg.endPlayBatch == 0 && Ack().find("PauseBudgetMs=0\nEndPlayBatch=0\n") != std::string::npos);
    s_limits = false;
    Request("id=a2d\nPauseBudgetMs=9\n"); ControlPoll();
    check("limits not patched: refused", g_cfg.pauseBudgetMs == 0 && Ack().find("are not patched") != std::string::npos);
    s_limits = true;
    Request("id=a3\nEnforceDeadline=0\nBufferPoolSizeMB=8\n"); ControlPoll();
    check("start-up-only key: refused, nothing applied", g_cfg.enforceDeadline && Ack().find("error=BufferPoolSizeMB") != std::string::npos);
    Request("id=a4\nEnforceDeadline=\n"); ControlPoll();
    check("missing number: refused", g_cfg.enforceDeadline && Ack().find("error=bad value") != std::string::npos);
    g_cfg.streamHooks = false;
    Request("id=a5\nEnforceDeadline=0\n"); ControlPoll();
    check("streaming key without stream hooks: refused", g_cfg.enforceDeadline && Ack().find("needs TimeStates") != std::string::npos);
    g_cfg.streamHooks = true;
    Request("id=a6\nEnforceDeadline=0\n"); ControlPoll();
    Request("id=a7\nrelease=1\n"); ControlPoll();
    check("release: ini values back, ABTest may run", g_cfg.enforceDeadline && g_cfg.maxDeferFrames == 4 && !ControlActive());
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}
