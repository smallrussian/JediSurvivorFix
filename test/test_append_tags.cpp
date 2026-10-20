// Fast AppendTags must be byte-identical to stock UE 4.26 AppendTags.
#include "../src/jsfix.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <random>
#include <chrono>

namespace jsfix { void FixesInit(uintptr_t); }
extern "C" void jsfix_AppendTags(void* self, const void* other);

struct TagArray { uint64_t* data; int32_t num, max; };
struct TagContainer { TagArray tags, parents; };

// stand-in for exe TArray::ResizeTo(NewMax, bAllowQuantize)
static void TestResizeTo(TagArray* a, int32_t newMax, bool) {
    a->data = (uint64_t*)realloc(a->data, sizeof(uint64_t) * (newMax ? newMax : 1));
    a->max = newMax;
}

// reference: stock algorithm
static void RefAddUnique(TagArray* a, uint64_t v) {
    for (int i = 0; i < a->num; ++i) if (a->data[i] == v) return;
    if (a->num == a->max) TestResizeTo(a, a->max * 2 + 4, false);
    a->data[a->num++] = v;
}
static void RefAppendTags(TagContainer* self, const TagContainer* other) {
    if (self->tags.num + other->tags.num > self->tags.max) TestResizeTo(&self->tags, self->tags.num + other->tags.num, false);
    if (self->parents.num + other->parents.num > self->parents.max) TestResizeTo(&self->parents, self->parents.num + other->parents.num, false);
    int n1 = other->tags.num, n2 = other->parents.num;
    for (int i = 0; i < n1; ++i) RefAddUnique(&self->tags, other->tags.data[i]);
    for (int i = 0; i < n2; ++i) RefAddUnique(&self->parents, other->parents.data[i]);
}

static TagContainer Make(std::mt19937_64& rng, int n, int range) {
    TagContainer c{};
    std::uniform_int_distribution<uint64_t> d(1, range);
    auto fill = [&](TagArray& a, int k) {
        a.max = k; a.num = 0; a.data = (uint64_t*)malloc(sizeof(uint64_t) * (k ? k : 1));
        for (int i = 0; i < k; ++i) { uint64_t v = d(rng); a.data[a.num++] = (v << 32) | (v * 7 % 13); }
    };
    fill(c.tags, n); fill(c.parents, n / 2);
    return c;
}
static TagContainer Clone(const TagContainer& c) {
    TagContainer r = c;
    for (TagArray* a : {&r.tags, &r.parents}) {
        uint64_t* d = (uint64_t*)malloc(sizeof(uint64_t) * (a->max ? a->max : 1));
        memcpy(d, a->data, sizeof(uint64_t) * a->num); a->data = d;
    }
    return r;
}
static bool Same(const TagArray& a, const TagArray& b) {
    return a.num == b.num && !memcmp(a.data, b.data, sizeof(uint64_t) * a.num);
}

int main() {
    jsfix::FixesInit((uintptr_t)&TestResizeTo - 0xABA260);
    std::mt19937_64 rng(1234);
    int fails = 0, cases = 0;
    const int sizes[] = {0, 1, 3, 17, 64, 200, 1500, 6000};
    for (int ns : sizes) for (int no : sizes) for (int range : {5, 100, 100000}) {
        TagContainer a = Make(rng, ns, range), b = Make(rng, no, range);
        TagContainer r = Clone(a);
        RefAppendTags(&r, &b);
        jsfix_AppendTags(&a, &b);
        ++cases;
        if (!Same(a.tags, r.tags) || !Same(a.parents, r.parents)) { ++fails; printf("MISMATCH ns=%d no=%d range=%d\n", ns, no, range); }
    }
    // self-append
    for (int ns : sizes) {
        TagContainer a = Make(rng, ns, 1000), r = Clone(a);
        RefAppendTags(&r, &r);
        jsfix_AppendTags(&a, &a);
        ++cases;
        if (!Same(a.tags, r.tags) || !Same(a.parents, r.parents)) { ++fails; printf("SELF MISMATCH ns=%d\n", ns); }
    }
    // speed on a game-like size: 8000-tag container merged 3x
    TagContainer base = Make(rng, 8000, 1 << 30), add = Make(rng, 8000, 1 << 30);
    auto time = [&](bool fast) {
        TagContainer x = Clone(base);
        auto t0 = std::chrono::steady_clock::now();
        if (fast) jsfix_AppendTags(&x, &add); else RefAppendTags(&x, &add);
        return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
    };
    printf("8000+8000 tags: stock %.2f ms, fast %.3f ms\n", time(false), time(true));
    printf("%d cases, %d mismatches -> %s\n", cases, fails, fails ? "FAILED" : "ALL PASSED");
    return fails;
}
