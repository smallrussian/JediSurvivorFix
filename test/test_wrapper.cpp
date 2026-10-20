// Verifies the asm timing wrapper is ABI-transparent: integer, float and
// stack arguments arrive intact and both rax and xmm0 results come back.
#include <cstdio>
#include <cstdint>
#include <cmath>
extern "C" void* jsfix_trampolines[16];
extern "C" void* jsfix_wrappers[16];
static int enters = 0, exits = 0;
extern "C" void jsfix_on_enter(uint32_t id) { enters++; volatile double x = std::sqrt((double)id + 2.0); (void)x; }
extern "C" void jsfix_on_exit(uint32_t id)  { exits++;  volatile double x = std::sin((double)id); (void)x; }
void* jsfix_trampolines[16];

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
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}
