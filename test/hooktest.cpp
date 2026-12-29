// Maps the real game exe as an image (nothing executes), installs the hooks on
// that mapping, and dumps patch + trampoline bytes for tools/verify_hooks.py.
#include "../src/jsfix.h"
#include "../src/hook_targets.gen.h"
#include <cstdio>
int main(int argc, char** argv) {
    HMODULE m = LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES);
    if (!m) { printf("map failed %lu\n", GetLastError()); return 1; }
    jsfix::g_exeBase = (uintptr_t)m;
    jsfix::LogOpen();
    bool ok = jsfix::InstallHooks();
    jsfix::LogFlush();
    FILE* f = fopen(argv[2], "w");
    fprintf(f, "base %llx\n", (unsigned long long)jsfix::g_exeBase);
    for (int i = 0; i < jsfix::HookCount(); ++i) {
        auto* tgt = (uint8_t*)(jsfix::g_exeBase + kHookTargets[i].rva);
        fprintf(f, "hook %s %llx %llx %llx %llx\n", kHookTargets[i].name, (unsigned long long)tgt,
                (unsigned long long)jsfix_trampolines[i], (unsigned long long)(kHookTargets[i].kind == 1 ? jsfix::ReplacementFor(kHookTargets[i].name) : jsfix_wrappers[i]),
                (unsigned long long)(kHookTargets[i].slot ? *(uint64_t*)(jsfix::g_exeBase + kHookTargets[i].slot) : 0));
        fprintf(f, "patch "); for (int k = 0; k < 32; ++k) fprintf(f, "%02x", tgt[k]); fprintf(f, "\n");
        fprintf(f, "tramp "); auto* t = (uint8_t*)jsfix_trampolines[i];
        for (int k = 0; t && k < 48; ++k) fprintf(f, "%02x", t[k]); fprintf(f, "\n");
    }
    fclose(f);
    printf("InstallHooks=%d\n", ok);
    return ok ? 0 : 1;
}
