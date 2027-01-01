// JSFix entry point. Loaded by the game as version.dll (proxy).
//
// Install: copy build/version.dll (and optionally JSFix.ini) into
//   SwGame/Binaries/Win64/
// Remove:  delete version.dll from that folder.
#include "jsfix.h"
#include <cstdio>
#include <cstdarg>

namespace jsfix {

Config g_cfg;
HMODULE g_self = nullptr;
uintptr_t g_exeBase = 0;

static CRITICAL_SECTION s_logLock;
static FILE* s_log = nullptr;
static wchar_t s_logDir[MAX_PATH];
static char s_logName[64];

static void ExeDir(wchar_t* out, DWORD n) {
    GetModuleFileNameW(nullptr, out, n);
    wchar_t* slash = wcsrchr(out, L'\\');
    if (slash) slash[1] = 0;
}

void LogOpen() {
    InitializeCriticalSection(&s_logLock);
    wchar_t path[MAX_PATH];
    ExeDir(path, MAX_PATH);
    lstrcatW(path, L"JSFix");
    CreateDirectoryW(path, nullptr);
    lstrcpyW(s_logDir, path);
    SYSTEMTIME st;
    GetLocalTime(&st);
    wchar_t file[64];
    swprintf(file, 64, L"\\hitches_%04d%02d%02d_%02d%02d%02d.log", st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond);
    lstrcatW(path, file);
    snprintf(s_logName, sizeof s_logName, "%ls", file + 1);
    s_log = _wfopen(path, L"wb");
    if (s_log) setvbuf(s_log, nullptr, _IOFBF, 1 << 20);
}

void Logf(const char* fmt, ...) {
    if (!s_log) return;
    EnterCriticalSection(&s_logLock);
    va_list ap;
    va_start(ap, fmt);
    vfprintf(s_log, fmt, ap);
    va_end(ap);
    LeaveCriticalSection(&s_logLock);
}

void LogFlush() {
    if (!s_log) return;
    EnterCriticalSection(&s_logLock);
    fflush(s_log);
    LeaveCriticalSection(&s_logLock);
}

static void LoadConfig() {
    wchar_t ini[MAX_PATH];
    ExeDir(ini, MAX_PATH);
    lstrcatW(ini, L"JSFix.ini");
    auto I = [&](const wchar_t* sec, const wchar_t* key, int def) { return (int)GetPrivateProfileIntW(sec, key, def, ini); };
    g_cfg.profilerEnabled  = I(L"Profiler", L"Enabled", g_cfg.profilerEnabled) != 0;
    g_cfg.hooksEnabled     = I(L"Profiler", L"Hooks", g_cfg.hooksEnabled) != 0;
    g_cfg.sampleIntervalUs = I(L"Profiler", L"SampleIntervalUs", g_cfg.sampleIntervalUs);
    g_cfg.hitchThresholdMs = I(L"Profiler", L"HitchThresholdMs", g_cfg.hitchThresholdMs);
    g_cfg.maxStackDepth    = I(L"Profiler", L"MaxStackDepth", g_cfg.maxStackDepth);
    g_cfg.eventMinUs       = I(L"Profiler", L"EventMinUs", g_cfg.eventMinUs);
    g_cfg.logAllFrameTimes = I(L"Profiler", L"LogAllFrameTimes", g_cfg.logAllFrameTimes) != 0;
    g_cfg.sampleRenderThreads = I(L"Profiler", L"SampleRenderThreads", g_cfg.sampleRenderThreads) != 0;
    g_cfg.d3d12Hooks       = I(L"Profiler", L"D3D12Hooks", g_cfg.d3d12Hooks) != 0;
    g_cfg.waitSampleMs     = I(L"Profiler", L"WaitSampleMs", g_cfg.waitSampleMs);
    g_cfg.d3dMinUs         = I(L"Profiler", L"D3D12MinUs", g_cfg.d3dMinUs);
    g_cfg.niagaraHook      = I(L"Profiler", L"NiagaraHook", g_cfg.niagaraHook) != 0;
    g_cfg.fixAppendTags    = I(L"Fixes", L"FastAppendTags", g_cfg.fixAppendTags) != 0;
    g_cfg.fastTagLists     = I(L"Fixes", L"FastTagLists", g_cfg.fastTagLists) != 0;
    g_cfg.fixSkinCacheCrash = I(L"Fixes", L"FixSkinCacheCrash", g_cfg.fixSkinCacheCrash) != 0;
    g_cfg.bufferPoolMaxAllocKB = I(L"Fixes", L"BufferPoolMaxAllocKB", g_cfg.bufferPoolMaxAllocKB);
    g_cfg.bufferPoolSizeMB = I(L"Fixes", L"BufferPoolSizeMB", g_cfg.bufferPoolSizeMB);
    g_cfg.readbackMaxAllocKB = I(L"Fixes", L"ReadbackMaxAllocKB", g_cfg.readbackMaxAllocKB);
    g_cfg.uploadPageSizeMB = I(L"Fixes", L"UploadPageSizeMB", g_cfg.uploadPageSizeMB);
    g_cfg.renderTargetPoolMB = I(L"Fixes", L"RenderTargetPoolMB", g_cfg.renderTargetPoolMB);
    g_cfg.keepUploadMB     = I(L"Fixes", L"KeepUploadMB", g_cfg.keepUploadMB);
    g_cfg.keepBufferMB     = I(L"Fixes", L"KeepBufferMB", g_cfg.keepBufferMB);
    g_cfg.keepTextureMB    = I(L"Fixes", L"KeepTextureMB", g_cfg.keepTextureMB);
    g_cfg.gcMarkJobs       = I(L"Fixes", L"GcMarkJobs", g_cfg.gcMarkJobs);
    if (g_cfg.gcMarkJobs > 2) g_cfg.gcMarkJobs = 0;
    g_cfg.gcFastForget     = I(L"Fixes", L"GcFastForget", g_cfg.gcFastForget) != 0;
    g_cfg.spawnWaitFrames  = (uint32_t)I(L"Fixes", L"SpawnWaitFrames", g_cfg.spawnWaitFrames);
    if (g_cfg.spawnWaitFrames > 60) g_cfg.spawnWaitFrames = 60;
    g_cfg.gcPrepareMs      = (uint32_t)I(L"Streaming", L"GcPrepareMs", g_cfg.gcPrepareMs);
    if (g_cfg.gcPrepareMs > 100) g_cfg.gcPrepareMs = 100;
    g_cfg.streamHooks      = I(L"Streaming", L"TimeStates", g_cfg.streamHooks) != 0;
    g_cfg.stateMinUs       = I(L"Streaming", L"StateMinUs", g_cfg.stateMinUs);
    g_cfg.enforceDeadline  = I(L"Streaming", L"EnforceDeadline", g_cfg.enforceDeadline) != 0;
    g_cfg.maxDeferFrames   = I(L"Streaming", L"MaxDeferFrames", g_cfg.maxDeferFrames);
    g_cfg.maxComponentBatch = I(L"Streaming", L"MaxComponentBatch", g_cfg.maxComponentBatch);
    g_cfg.pauseBudgetMs    = I(L"Streaming", L"PauseBudgetMs", g_cfg.pauseBudgetMs);
    g_cfg.gcMinPeriodMs    = I(L"Streaming", L"GcMinPeriodMs", g_cfg.gcMinPeriodMs);
    g_cfg.gcCalmWaitMs     = I(L"Streaming", L"GcCalmWaitMs", g_cfg.gcCalmWaitMs);
    g_cfg.freezeLoadFirst  = I(L"Streaming", L"FreezeLoadFirst", g_cfg.freezeLoadFirst) != 0;
    g_cfg.loadAheadCm      = I(L"Streaming", L"LoadAheadCm", g_cfg.loadAheadCm);
    if (g_cfg.loadAheadCm > 10000) g_cfg.loadAheadCm = 10000;
    g_cfg.tickProfile      = I(L"Profiler", L"TickProfile", g_cfg.tickProfile) != 0;
    g_cfg.tickReportMs     = I(L"Profiler", L"TickReportMs", g_cfg.tickReportMs);
    g_cfg.endPlayBatch     = I(L"Streaming", L"EndPlayBatch", g_cfg.endPlayBatch);
    g_cfg.abTest           = I(L"Streaming", L"ABTest", g_cfg.abTest) != 0;
    g_cfg.abBlockSeconds   = I(L"Streaming", L"ABBlockSeconds", g_cfg.abBlockSeconds);
    g_cfg.abStartDelaySeconds = I(L"Streaming", L"ABStartDelaySeconds", g_cfg.abStartDelaySeconds);
}

static bool CheckGameExe() {
    // Only act inside the game itself (version.dll may be loaded by other tools from this folder).
    wchar_t exe[MAX_PATH];
    GetModuleFileNameW(nullptr, exe, MAX_PATH);
    const wchar_t* name = wcsrchr(exe, L'\\');
    return name && lstrcmpiW(name + 1, L"JediSurvivor.exe") == 0;
}

}  // namespace jsfix

using namespace jsfix;

static void Start() {
    if (g_cfg.hooksEnabled) InstallHooks();
    if (BuildMatches()) { ApplyAllocatorFixes(g_exeBase); ApplyRenderPoolFix(g_exeBase); ApplyBlockKeepFix(g_exeBase); ApplyTextureKeepFix(g_exeBase); ApplyGcMark(g_exeBase); ApplyUnloadFixes(g_exeBase); if (InitLoadLimits(g_exeBase)) LoadLimitsPoll(); }
    ControlInit(s_logDir, s_logName);
    if (g_cfg.profilerEnabled) ProfilerStart();
    LogFlush();
}

BOOL WINAPI DllMain(HINSTANCE inst, DWORD reason, LPVOID) {
    if (reason == DLL_PROCESS_ATTACH) {
        g_self = inst;
        DisableThreadLibraryCalls(inst);
        if (!LoadRealVersionDll()) return FALSE;
        if (!CheckGameExe()) return TRUE;
        g_exeBase = (uintptr_t)GetModuleHandleW(nullptr);
        LoadConfig();
        FixesInit(g_exeBase);
        LogOpen();
        Logf("JSFix 0.7.12-allversions1  exe base %llx\n", (unsigned long long)g_exeBase);
        Logf("C threshold_ms=%u sample_us=%u depth=%u event_min_us=%u render_threads=%d profiler=%d fast_append_tags=%d d3d12=%d d3d_min_us=%u niagara=%d\n",
             g_cfg.hitchThresholdMs, g_cfg.sampleIntervalUs, g_cfg.maxStackDepth, g_cfg.eventMinUs,
             g_cfg.sampleRenderThreads, g_cfg.profilerEnabled, g_cfg.fixAppendTags, g_cfg.d3d12Hooks, g_cfg.d3dMinUs, g_cfg.niagaraHook);
        // Patch during process start-up, before any game code runs, so no thread can be executing the bytes we overwrite.
        StartWhenReady(Start);
    } else if (reason == DLL_PROCESS_DETACH) {
        ProfilerStop();
    }
    return TRUE;
}
