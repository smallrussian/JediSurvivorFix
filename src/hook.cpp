// Inline hook installer.
//
// Targets and their exact prologue bytes come from hook_targets.gen.h
// (generated offline by tools/gen_hooks.py with capstone). At runtime we only:
//   1. compare live bytes with the recorded ones (refuse on mismatch),
//   2. build a trampoline = stolen bytes (+RIP-relative fixups) + jmp back,
//   3. overwrite the prologue with `jmp [rip+0]; dq wrapper`.
// Targets with a vtable slot are hooked by swapping that pointer; their code is left alone
// (UGameEngine::Tick: UE4SS must be able to find and detour it too).
// The trampoline is allocated within +-2GB of the exe so disp32 fixups fit.
#include "jsfix.h"
#include "hook_targets.gen.h"
#include <cstring>

void* jsfix_trampolines[kMaxWrappers] = {};  // declared extern "C" in jsfix.h

namespace jsfix {

static const int kNumTargets = (int)(sizeof(kHookTargets) / sizeof(kHookTargets[0]));
static_assert(sizeof(kHookTargets) / sizeof(kHookTargets[0]) <= kMaxHooks, "too many hooks");

const char* HookName(int id) {
    if (id >= 0 && id < kNumTargets) return kHookTargets[id].name;
    if (const char* s = StreamHookName((uint32_t)id)) return s;
    return "?";
}
int HookId(const char* name) {
    for (int i = 0; i < kNumTargets; ++i)
        if (!lstrcmpA(kHookTargets[i].name, name)) return i;
    return -1;
}
int HookCount() { return kNumTargets; }

// Reserve one RWX page block close to the image for all trampolines.
uint8_t* AllocNear(uintptr_t target, size_t size) {
    SYSTEM_INFO si;
    GetSystemInfo(&si);
    const uintptr_t gran = si.dwAllocationGranularity;
    // search downward from the image base, then upward past its end
    for (uintptr_t a = (target & ~(gran - 1)) - gran; a > target - 0x7FF00000ull; a -= gran) {
        if (void* p = VirtualAlloc((void*)a, size, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE)) return (uint8_t*)p;
    }
    for (uintptr_t a = (target + 0x08000000ull) & ~(gran - 1); a < target + 0x7FF00000ull; a += gran) {
        if (void* p = VirtualAlloc((void*)a, size, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE)) return (uint8_t*)p;
    }
    return nullptr;
}

static void WriteAbsJmp(uint8_t* at, uintptr_t dest) {
    at[0] = 0xFF; at[1] = 0x25;            // jmp qword ptr [rip+0]
    *(uint32_t*)(at + 2) = 0;
    *(uint64_t*)(at + 6) = dest;
}

// The analyzed build (see re/notes/01-triage.md). Anything else: no hooks.
static constexpr uint32_t kExpectedTimestamp = 1725904024;   // 2024-09-09
static constexpr uint32_t kExpectedSizeOfImage = 0x722b000;
// The Steam copy: same build and section addresses, one section less at the end. Its code is encrypted in the file and
// only readable once EA's start-up code has unlocked it, so nothing may be patched before CodeReady().
static constexpr uint32_t kSteamSizeOfImage = 0x722a000;

static bool IsExpectedBuild() {
    static int cached = -1;
    if (cached >= 0) return cached != 0;
    auto* dos = (IMAGE_DOS_HEADER*)g_exeBase;
    auto* nt = (IMAGE_NT_HEADERS64*)(g_exeBase + dos->e_lfanew);
    if (nt->FileHeader.TimeDateStamp != kExpectedTimestamp ||
        (nt->OptionalHeader.SizeOfImage != kExpectedSizeOfImage && nt->OptionalHeader.SizeOfImage != kSteamSizeOfImage)) {
        Logf("hooks: unsupported game build (timestamp %u, image size 0x%x); hooks disabled\n",
             (unsigned)nt->FileHeader.TimeDateStamp, (unsigned)nt->OptionalHeader.SizeOfImage);
        cached = 0;
        return false;
    }
    cached = 1;
    return true;
}

bool BuildMatches() { return IsExpectedBuild(); }

bool CodeReady() {
    for (const HookTarget& t : kHookTargets) {
        if (memcmp((void*)(g_exeBase + t.rva), t.bytes, t.steal) != 0) return false;
        if (t.slot && *(uintptr_t*)(g_exeBase + t.slot) != g_exeBase + t.rva) return false;
    }
    return true;
}

// EA's start-up code unlocks the game's code, then loads the libraries the game needs, then starts the game. Windows
// reports each library on the thread that loads it, so the first report with readable code comes before the game runs.
typedef void (CALLBACK* DllNotice)(ULONG reason, const void* data, void* context);
typedef LONG (NTAPI* RegisterNotice)(ULONG flags, DllNotice fn, void* context, void** cookie);
static void (*s_start)() = nullptr;
static DWORD s_startThread = 0;

static void CALLBACK OnLibrary(ULONG reason, const void*, void*) {
    if (reason != 1 || !s_start || GetCurrentThreadId() != s_startThread || !CodeReady()) return;
    auto start = s_start;
    s_start = nullptr;      // first: start() may load libraries itself
    Logf("start: the game's code is readable now\n");
    start();
}

void StartWhenReady(void (*start)()) {
    auto* nt = (IMAGE_NT_HEADERS64*)(g_exeBase + ((IMAGE_DOS_HEADER*)g_exeBase)->e_lfanew);
    if (!IsExpectedBuild() || nt->OptionalHeader.SizeOfImage != kSteamSizeOfImage || CodeReady()) { start(); return; }
    Logf("start: the game's code is not readable yet, waiting for the next library\n");
    LogFlush();
    s_start = start;
    s_startThread = GetCurrentThreadId();
    auto reg = (RegisterNotice)(void*)GetProcAddress(GetModuleHandleW(L"ntdll.dll"), "LdrRegisterDllNotification");
    void* cookie = nullptr;
    if (!reg || reg(0, OnLibrary, nullptr, &cookie) != 0) {
        s_start = nullptr;
        Logf("start: cannot wait for libraries; JSFix stays off\n");
        LogFlush();
    }
}

bool InstallHooks() {
    if (!IsExpectedBuild()) return false;
    uint8_t* pool = AllocNear(g_exeBase, 0x1000);
    if (!pool) { Logf("hooks: could not allocate trampoline memory near image\n"); return false; }

    int installed = 0;
    for (int i = 0; i < kNumTargets; ++i) {
        const HookTarget& t = kHookTargets[i];
        uint8_t* target = (uint8_t*)(g_exeBase + t.rva);
        void* dest = t.kind == 1 ? ReplacementFor(t.name) : jsfix_wrappers[i];
        if (!lstrcmpA(t.name, "Niagara_AllocateGPU") && !(g_cfg.niagaraHook && g_cfg.profilerEnabled)) dest = nullptr;
        if (!dest) {
            Logf("hooks: %-24s disabled in JSFix.ini\n", t.name);
            continue;
        }
        if (memcmp(target, t.bytes, t.steal) != 0) {
            Logf("hooks: %-24s SKIPPED (bytes differ: different game build?)\n", t.name);
            continue;
        }
        if (t.slot) {
            void** slot = (void**)(g_exeBase + t.slot);
            DWORD old;
            if (*slot != (void*)target || !VirtualProtect(slot, sizeof *slot, PAGE_READWRITE, &old)) {
                Logf("hooks: %-24s SKIPPED (vtable slot does not hold it)\n", t.name);
                continue;
            }
            jsfix_trampolines[i] = target;
            *slot = dest;
            VirtualProtect(slot, sizeof *slot, old, &old);
            ++installed;
            Logf("hooks: %-24s ok  (exe+0x%x, vtable)\n", t.name, t.rva);
            continue;
        }
        // trampoline: stolen instructions, then jmp back to target+steal
        uint8_t* tr = pool + i * 64;
        memcpy(tr, target, t.steal);
        for (int f = 0; f < t.nfix; ++f) {
            const RipFix& fx = t.fix[f];
            int32_t* disp = (int32_t*)(tr + fx.insn_off + fx.disp_off);
            uintptr_t abs = (uintptr_t)target + fx.insn_off + fx.insn_len + *disp;
            intptr_t nd = (intptr_t)abs - (intptr_t)(tr + fx.insn_off + fx.insn_len);
            if (nd != (int32_t)nd) { Logf("hooks: %s rip fixup out of range\n", t.name); goto next; }
            *disp = (int32_t)nd;
        }
        WriteAbsJmp(tr + t.steal, (uintptr_t)target + t.steal);
        jsfix_trampolines[i] = tr;

        {
            DWORD old;
            if (!VirtualProtect(target, t.steal, PAGE_EXECUTE_READWRITE, &old)) goto next;
            uint8_t patch[32];
            memset(patch, 0x90, sizeof patch);   // NOP-fill the remainder of the stolen bytes
            WriteAbsJmp(patch, (uintptr_t)dest);
            memcpy(target, patch, t.steal);
            VirtualProtect(target, t.steal, old, &old);
            FlushInstructionCache(GetCurrentProcess(), target, t.steal);
        }
        ++installed;
        Logf("hooks: %-24s ok  (exe+0x%x, %s)\n", t.name, t.rva, t.kind == 1 ? "replaced" : "timed");
    next:;
    }
    Logf("hooks: %d/%d installed\n", installed, kNumTargets);
    return installed > 0;
}

}  // namespace jsfix
