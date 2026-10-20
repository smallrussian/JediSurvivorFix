// JSFix — shared declarations.
#pragma once
#include <windows.h>
#include <cstdint>

namespace jsfix {

struct Config {
    bool     profilerEnabled   = true;
    bool     hooksEnabled      = true;
    uint32_t sampleIntervalUs  = 1000;  // game-thread stack sample period
    uint32_t hitchThresholdMs  = 25;    // frames slower than this get their stacks dumped
    uint32_t maxStackDepth     = 48;
    uint32_t eventMinUs        = 500;   // hooked calls shorter than this are not logged
    bool     logAllFrameTimes  = true;
};

extern Config g_cfg;
extern HMODULE g_self;
extern uintptr_t g_exeBase;

// log.cpp — plain-text log next to the game exe
void LogOpen();
void Logf(const char* fmt, ...);
void LogFlush();

// proxy.cpp
bool LoadRealVersionDll();

// hook.cpp
bool InstallHooks();
const char* HookName(int id);
int HookCount();

// profiler.cpp
void ProfilerStart();
void ProfilerStop();

// timing
inline uint64_t Qpc() { LARGE_INTEGER t; QueryPerformanceCounter(&t); return (uint64_t)t.QuadPart; }
extern double g_qpcToUs;

}  // namespace jsfix

// Called from the asm wrappers (C linkage).
extern "C" void jsfix_on_enter(uint32_t id);
extern "C" void jsfix_on_exit(uint32_t id);
extern "C" void* jsfix_trampolines[16];
extern "C" void* jsfix_wrappers[16];
