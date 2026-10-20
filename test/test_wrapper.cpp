// Verifies the asm timing wrapper is ABI-transparent: integer, float and
// stack arguments arrive intact and both rax and xmm0 results come back.
#include <cstdio>
#include <cstdint>
#include <cmath>
extern "C" void* jsfix_trampolines[64];
extern "C" void* jsfix_wrappers[64];
struct HookRegs { uint64_t rcx, rdx, r8, r9; uint8_t xmm[4][16]; };
static int enters = 0, exits = 0;
static uint64_t seen_rcx, seen_r9, seen_arg5, seen_ret, seen_retaddr;
static int skip_id = -1; static uint64_t override_ret = 0;
extern "C" int jsfix_on_enter(uint32_t id, HookRegs* r) {
    enters++; volatile double x = std::sqrt((double)id + 2.0); (void)x;
    seen_rcx = r->rcx; seen_r9 = r->r9;
    seen_arg5 = *(uint64_t*)((uint8_t*)r + 0xB0);
    seen_retaddr = *(uint64_t*)((uint8_t*)r + 0x88);
    return (int)id == skip_id;
}
extern "C" uint64_t jsfix_on_exit(uint32_t id, HookRegs*, uint64_t ret) { exits++; seen_ret = ret; volatile double x = std::sin((double)id); (void)x; return override_ret ? override_ret : ret; }
void* jsfix_trampolines[64];

// like UGameEngine::Tick(this, float, bool) plus extra stack args
static int64_t f_int(void* self, float dt, bool idle, int64_t a4, int64_t a5, int64_t a6, double a7, int64_t a8,
                     int64_t a9, int64_t a10, int64_t a11, int64_t a12) {
    return (int64_t)(uintptr_t)self + (int64_t)(dt * 1000) + idle + a4 * 3 + a5 * 5 + a6 * 7 + (int64_t)(a7 * 11) + a8 * 13
           + a9 * 17 + a10 * 19 + a11 * 23 + a12 * 29;
}
static double f_flt(double a, float b, double c, float d) { return a * 1.5 + b * 2.5 + c * 3.5 + d * 4.5; }
struct Big { int64_t x[4]; };
static Big f_big(int64_t a, int64_t b) { return Big{{a, b, a + b, a * b}}; }  // hidden return pointer in rcx

int main() {
    int fails = 0;
    jsfix_trampolines[3] = (void*)&f_int;
    auto wi = (decltype(&f_int))jsfix_wrappers[3];
    int64_t r1 = f_int((void*)0x1000, 0.016f, true, 1, 2, 3, 4.5, 6, 7, 8, 9, 10);
    int64_t r2 = wi((void*)0x1000, 0.016f, true, 1, 2, 3, 4.5, 6, 7, 8, 9, 10);
    printf("int/stack args: direct=%lld wrapped=%lld %s\n", (long long)r1, (long long)r2, r1 == r2 ? "OK" : "FAIL"); fails += r1 != r2;
    bool regsOk = seen_rcx == 0x1000 && seen_r9 == 1 && seen_arg5 == 2 && seen_ret == (uint64_t)r2 && seen_retaddr != 0;
    printf("callback sees rcx/r9/arg5/ret: %llx %llx %llx %lld %s\n", (unsigned long long)seen_rcx, (unsigned long long)seen_r9,
           (unsigned long long)seen_arg5, (long long)seen_ret, regsOk ? "OK" : "FAIL");
    fails += !regsOk;

    jsfix_trampolines[7] = (void*)&f_flt;
    auto wf = (decltype(&f_flt))jsfix_wrappers[7];
    double d1 = f_flt(1.25, 2.5f, 3.75, 4.5f), d2 = wf(1.25, 2.5f, 3.75, 4.5f);
    printf("float args/xmm0 return: direct=%f wrapped=%f %s\n", d1, d2, d1 == d2 ? "OK" : "FAIL"); fails += d1 != d2;

    jsfix_trampolines[15] = (void*)&f_big;
    auto wb = (decltype(&f_big))jsfix_wrappers[15];
    Big b1 = f_big(6, 7), b2 = wb(6, 7);
    bool okb = b1.x[0] == b2.x[0] && b1.x[1] == b2.x[1] && b1.x[2] == b2.x[2] && b1.x[3] == b2.x[3];
    printf("struct return via hidden ptr: %s\n", okb ? "OK" : "FAIL"); fails += !okb;

    printf("enter/exit callbacks: %d/%d %s\n", enters, exits, enters == 3 && exits == 3 ? "OK" : "FAIL"); fails += !(enters == 3 && exits == 3);
    // skip path: original must not run, result 0, no on_exit
    static int calls = 0;
    struct L { static int64_t f(int64_t a) { calls++; return a + 1; } };
    jsfix_trampolines[40] = (void*)&L::f;
    auto w40 = (int64_t(*)(int64_t))jsfix_wrappers[40];
    int ex0 = exits;
    skip_id = 40;
    int64_t rs = w40(5);
    skip_id = -1;
    bool skipOk = rs == 0 && calls == 0 && exits == ex0;
    printf("skip path (wrapper 40): ret=%lld calls=%d %s\n", (long long)rs, calls, skipOk ? "OK" : "FAIL");
    fails += !skipOk;
    override_ret = 777;
    int64_t ro = w40(5);
    override_ret = 0;
    bool ovOk = ro == 777 && calls == 1;
    printf("return override (wrapper 40): ret=%lld %s\n", (long long)ro, ovOk ? "OK" : "FAIL");
    fails += !ovOk;
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}
