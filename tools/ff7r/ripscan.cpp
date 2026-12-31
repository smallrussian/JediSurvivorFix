// ripscan <exe> <text raw offset> <text size> <text va> ; hex targets on stdin -> "target site" per line
#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <unordered_set>
int main(int c, char** v) {
    if (c < 5) return 2;
    uint64_t off = strtoull(v[2], 0, 16), n = strtoull(v[3], 0, 16), va = strtoull(v[4], 0, 16);
    std::vector<uint8_t> b(n); FILE* f = fopen(v[1], "rb"); if (!f) return 3;
    _fseeki64(f, off, SEEK_SET); if (fread(b.data(), 1, n, f) != n) return 4;
    std::unordered_set<uint64_t> t; uint64_t a, lo = ~0ull, hi = 0;
    while (scanf("%llx", (unsigned long long*)&a) == 1) { t.insert(a); if (a < lo) lo = a; if (a > hi) hi = a; }
    for (uint64_t i = 1; i + 8 < n; i++) {
        int32_t d; memcpy(&d, &b[i], 4); uint64_t x = va + i + 4 + (int64_t)d;
        if (x + 4 < lo || x > hi || ((b[i-1] & 0xC7) != 5 && (b[i-1] != 0xE8 && b[i-1] != 0xE9))) continue;
        for (int k : {0, 1, 2, 4}) if (t.count(x + k)) printf("%llx %llx\n", (unsigned long long)(x + k), (unsigned long long)(va + i));
    }
}
