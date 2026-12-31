// Control channel for tools/bench.py: change live settings between benchmark flights
// without restarting the game.
//
//   bench.py writes   JSFix\control.txt   (temp file + rename, so never half-written)
//       id=<token>
//       <Key>=<number>        any of kLive below, or release=1
//   the sampler thread applies it, deletes it and answers with JSFix\ack.txt
//
// Every request starts from the JSFix.ini values, so its result never depends on
// earlier requests. A request with an unknown key or bad number changes nothing.
// "release=1" restores the ini values and lets ABTest run again.
#include "jsfix.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace jsfix {

static wchar_t s_request[MAX_PATH], s_ack[MAX_PATH], s_ackTmp[MAX_PATH];
static char s_logName[64];
static Config s_ini;                 // as loaded from JSFix.ini
static bool s_ready = false, s_active = false;

struct Live { const char* key; bool Config::*b; uint32_t Config::*u; uint32_t max; bool needsStream; bool needsPool = false; bool needsLimits = false; bool needsBlocks = false; bool needsDoors = false; bool needsTextures = false; bool needsMark = false; bool needsUnload = false; };
static const Live kLive[] = {
    {"EnforceDeadline",   &Config::enforceDeadline, nullptr, 1, true},
    {"MaxDeferFrames",    nullptr, &Config::maxDeferFrames, 1000, true},
    {"MaxComponentBatch", nullptr, &Config::maxComponentBatch, 10000, true},
    {"LoadAheadCm",       nullptr, &Config::loadAheadCm, 10000, false, false, false, false, true},
    {"FreezeLoadFirst",   &Config::freezeLoadFirst, nullptr, 1, true},
    {"TickProfile",       &Config::tickProfile, nullptr, 1, false},
    {"TickReportMs",      nullptr, &Config::tickReportMs, 1000, false},
    {"GcMinPeriodMs",     nullptr, &Config::gcMinPeriodMs, 60000, false, false, true},
    {"GcCalmWaitMs",      nullptr, &Config::gcCalmWaitMs, 2000, true},
    {"PauseBudgetMs",     nullptr, &Config::pauseBudgetMs, 500, false, false, true},
    {"EndPlayBatch",      nullptr, &Config::endPlayBatch, 100, false, false, true},
    {"RenderTargetPoolMB", nullptr, &Config::renderTargetPoolMB, 4000, false, true},
    {"FastTagLists",      &Config::fastTagLists, nullptr, 1, false},
    {"KeepUploadMB",      nullptr, &Config::keepUploadMB, 1024, false, false, false, true},
    {"KeepBufferMB",      nullptr, &Config::keepBufferMB, 1024, false, false, false, true},
    {"KeepTextureMB",     nullptr, &Config::keepTextureMB, 4096, false, false, false, false, false, true},
    {"GcMarkJobs",        nullptr, &Config::gcMarkJobs, 2, false, false, false, false, false, false, true},
    {"GcPrepareMs",       nullptr, &Config::gcPrepareMs, 100, true, false, false, false, false, false, false, true},
    {"GcFastForget",      &Config::gcFastForget, nullptr, 1, false, false, false, false, false, false, false, true},
    {"SpawnWaitFrames",   nullptr, &Config::spawnWaitFrames, 60, false},
    {"WaitSampleMs",      nullptr, &Config::waitSampleMs, 1000, false},
    {"SampleIntervalUs",  nullptr, &Config::sampleIntervalUs, 1000000, false},
    {"HitchThresholdMs",  nullptr, &Config::hitchThresholdMs, 10000, false},
};

void ControlInit(const wchar_t* dir, const char* logName) {
    if (lstrlenW(dir) > MAX_PATH - 20) return;
    lstrcpyW(s_request, dir); lstrcatW(s_request, L"\\control.txt");
    lstrcpyW(s_ack, dir);     lstrcatW(s_ack, L"\\ack.txt");
    lstrcpyW(s_ackTmp, dir);  lstrcatW(s_ackTmp, L"\\ack.tmp");
    lstrcpynA(s_logName, logName, sizeof s_logName);
    s_ini = g_cfg;
    s_ready = true;
    DeleteFileW(s_request);          // left over from an earlier session
    DeleteFileW(s_ack);
}

bool ControlActive() { return s_active; }

static void Apply(const Config& c) {   // only live settings: plain stores, read by the game thread
    for (const Live& l : kLive) {
        if (l.b) g_cfg.*l.b = c.*l.b;
        else g_cfg.*l.u = c.*l.u;
    }
}

void ControlPoll() {
    if (!s_ready || GetFileAttributesW(s_request) == INVALID_FILE_ATTRIBUTES) return;
    char text[1024];
    DWORD n = 0;
    HANDLE h = CreateFileW(s_request, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_DELETE, nullptr, OPEN_EXISTING, 0, nullptr);
    if (h == INVALID_HANDLE_VALUE) return;            // being renamed: next poll
    BOOL got = ReadFile(h, text, sizeof text - 1, &n, nullptr);
    CloseHandle(h);
    if (!got || !DeleteFileW(s_request)) return;
    text[n] = 0;

    Config c = s_ini;
    char id[40] = "", error[96] = "";
    bool release = false;
    char* ctx = nullptr;
    for (char* line = strtok_r(text, "\r\n", &ctx); line && !error[0]; line = strtok_r(nullptr, "\r\n", &ctx)) {
        char* eq = strchr(line, '=');
        if (!eq) { snprintf(error, sizeof error, "bad line %.40s", line); break; }
        *eq = 0;
        const char* val = eq + 1;
        if (!strcmp(line, "id")) { lstrcpynA(id, val, sizeof id); continue; }
        char* end = nullptr;
        unsigned long v = strtoul(val, &end, 10);
        if (val[0] < '0' || val[0] > '9' || *end) { snprintf(error, sizeof error, "bad value for %.40s", line); break; }
        if (!strcmp(line, "release")) { release = v != 0; continue; }
        const Live* hit = nullptr;
        for (const Live& l : kLive) if (!strcmp(line, l.key)) hit = &l;
        if (!hit) snprintf(error, sizeof error, "%.40s cannot be changed while the game runs", line);
        else if (v > hit->max) snprintf(error, sizeof error, "%.40s is too large", line);
        else if (hit->needsStream && !g_cfg.streamHooks) snprintf(error, sizeof error, "%.40s needs TimeStates=1 in JSFix.ini", line);
        else if (hit->needsPool && !RenderPoolPatched()) snprintf(error, sizeof error, "%.40s: the render target pool is not patched", line);
        else if (hit->needsLimits && !LoadLimitsReady()) snprintf(error, sizeof error, "%.40s: the level loading limits are not patched", line);
        else if (hit->needsBlocks && !BlockKeepPatched()) snprintf(error, sizeof error, "%.40s: the buffer block clean-up is not patched", line);
        else if (hit->needsTextures && !TextureKeepPatched()) snprintf(error, sizeof error, "%.40s: the texture block clean-up is not patched", line);
        else if (hit->needsMark && !GcMarkPatched()) snprintf(error, sizeof error, "%.40s: the garbage collection is not patched", line);
        else if (hit->needsUnload && !UnloadPatched()) snprintf(error, sizeof error, "%.40s: the unloading of areas is not patched", line);
        else if (hit->needsDoors && !DoorsReady()) snprintf(error, sizeof error, "%.40s: the area doors are not patched", line);
        else if (hit->b) c.*hit->b = v != 0;
        else c.*hit->u = (uint32_t)v;
    }
    if (!error[0]) {
        Apply(release ? s_ini : c);
        s_active = !release;
        Logf("R %llu %s enforce_deadline=%d max_defer_frames=%u max_component_batch=%u pause_budget_ms=%u gc_min_period_ms=%u gc_calm_wait_ms=%u freeze_load_first=%d load_ahead_cm=%u tick_profile=%d end_play_batch=%u render_pool_mb=%u fast_tag_lists=%d keep_upload_mb=%u keep_buffer_mb=%u keep_texture_mb=%u gc_mark_jobs=%u gc_prepare_ms=%u gc_fast_forget=%d spawn_wait_frames=%u wait_sample_ms=%u sample_us=%u threshold_ms=%u%s\n",
             (unsigned long long)CurrentFrame(), id, g_cfg.enforceDeadline, g_cfg.maxDeferFrames, g_cfg.maxComponentBatch,
             g_cfg.pauseBudgetMs, g_cfg.gcMinPeriodMs, g_cfg.gcCalmWaitMs, g_cfg.freezeLoadFirst, g_cfg.loadAheadCm, g_cfg.tickProfile, g_cfg.endPlayBatch, g_cfg.renderTargetPoolMB, g_cfg.fastTagLists, g_cfg.keepUploadMB, g_cfg.keepBufferMB, g_cfg.keepTextureMB, g_cfg.gcMarkJobs, g_cfg.gcPrepareMs, g_cfg.gcFastForget, g_cfg.spawnWaitFrames, g_cfg.waitSampleMs,
             g_cfg.sampleIntervalUs, g_cfg.hitchThresholdMs, release ? " released" : "");
    }
    LogFlush();

    FILE* f = _wfopen(s_ackTmp, L"wb");
    if (!f) return;
    fprintf(f, "id=%s\n", id);
    if (error[0]) fprintf(f, "error=%s\n", error);
    fprintf(f, "log=%s\nframe=%llu\n", s_logName, (unsigned long long)CurrentFrame());
    for (const Live& l : kLive) fprintf(f, "%s=%u\n", l.key, l.b ? (unsigned)(g_cfg.*l.b) : g_cfg.*l.u);
    fprintf(f, "FastAppendTags=%d\nBufferPoolMaxAllocKB=%u\nBufferPoolSizeMB=%u\nUploadPageSizeMB=%u\nReadbackMaxAllocKB=%u\n",
            g_cfg.fixAppendTags, g_cfg.bufferPoolMaxAllocKB, g_cfg.bufferPoolSizeMB, g_cfg.uploadPageSizeMB, g_cfg.readbackMaxAllocKB);
    fclose(f);
    MoveFileExW(s_ackTmp, s_ack, MOVEFILE_REPLACE_EXISTING);
}

}  // namespace jsfix
