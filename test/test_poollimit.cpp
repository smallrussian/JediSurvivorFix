// Memory pool limits. Render target pool: runs the patched instructions, then checks the patch on the real exe
// (mapped as an image, nothing in it runs).  usage: test_poollimit [JediSurvivor.exe]
#include "../src/jsfix.h"
#include <cstdarg>
#include <cstdio>
#include <cstring>
namespace jsfix {
Config g_cfg; double g_qpcToUs = 1; uintptr_t g_exeBase = 0;
void Logf(const char* f, ...) { va_list a; va_start(a, f); vprintf(f, a); va_end(a); }
uint8_t* AllocNear(uintptr_t t, size_t n) {
    for (uintptr_t a = (t & ~0xFFFFull) - 0x10000; a > t - 0x7FF00000ull; a -= 0x10000)
        if (void* p = VirtualAlloc((void*)a, n, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE)) return (uint8_t*)p;
    return nullptr;
}
}
using namespace jsfix;
int main(int argc, char** argv) {
    int fails = 0;
    auto check = [&](const char* w, bool ok) { printf("%-52s %s\n", w, ok ? "OK" : "FAIL"); fails += !ok; };
    // int f(int ecx) { r12 = <site>; return r12; }
    const uint8_t code[] = {0x41, 0x54, 0x41, 0xBC, 0xD0, 7, 0, 0, 0x41, 0x3B, 0xCC, 0x44, 0x0F, 0x4C, 0xE1,
                            0x44, 0x89, 0xE0, 0x41, 0x5C, 0xC3};
    auto* m = (uint8_t*)VirtualAlloc(nullptr, 0x1000, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    memcpy(m, code, sizeof code);
    auto f = (int (*)(int))m;
    check("original: 400 / 5000 -> 400 / 2000", f(400) == 400 && f(5000) == 2000);
    check("patch applied", PatchPoolLimit(m + 2, AllocNear((uintptr_t)m, 0x1000)));
    check("floor 0 = stock", f(400) == 400 && f(5000) == 2000 && f(0) == 0);
    SetRenderPoolFloor(1200);
    check("floor 1200 raises 400, keeps 1500 and 2000", f(400) == 1200 && f(1500) == 1500 && f(5000) == 2000);
    SetRenderPoolFloor(3000);
    check("floor above the game's own 2000 cap", f(400) == 3000);
    SetRenderPoolFloor(0);
    check("back to stock while running", f(400) == 400);
    check("already patched code is refused", !PatchPoolLimit(m + 2, m + 0x800));
    if (argc > 1) {
        HMODULE e = LoadLibraryExA(argv[1], nullptr, DONT_RESOLVE_DLL_REFERENCES);
        check("exe mapped", e != nullptr);
        if (e) {
            ApplyRenderPoolFix((uintptr_t)e);
            auto* s = (uint8_t*)e + 0x2E0AE83;
            check("exe site patched, next instruction intact", s[0] == 0xE9 && s[12] == 0x90 && s[13] == 0x8B && s[14] == 0x73 && s[15] == 0x28);
            // D3D12 pool limits: immediates in the pool constructor
            auto rb = [&] { uint32_t v; memcpy(&v, (uint8_t*)e + 0x2208189, 4); return v; };
            check("readback limit starts at 64 KB", rb() == 0x10000);
            g_cfg.readbackMaxAllocKB = 100;
            g_cfg.bufferPoolMaxAllocKB = 3000;                     // both invalid: not powers of two
            ApplyAllocatorFixes((uintptr_t)e);
            check("invalid sizes change nothing", rb() == 0x10000);
            g_cfg.readbackMaxAllocKB = 0;
            ApplyAllocatorFixes((uintptr_t)e);
            check("0 = stock", rb() == 0x10000);
            g_cfg = Config();
            ApplyAllocatorFixes((uintptr_t)e);
            // mov ecx, 0x40000; cmp r14d, 3; cmove eax, ecx
            const uint8_t want[] = {0xB9, 0, 0, 4, 0, 0x41, 0x83, 0xFE, 3, 0x0F, 0x44, 0xC1};
            check("readback limit is 256 KB, code around it intact", !memcmp((uint8_t*)e + 0x2208188, want, sizeof want));
        }
    }
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}
