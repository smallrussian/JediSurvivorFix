// Real-GPU test of the D3D12 vtable hooks: the "game" creates a device first,
// InstallD3D12Hooks() patches the shared vtable, then calls made through the
// game's own device pointer must be recorded with correct details.
#include "../src/jsfix.h"
#include <d3d12.h>
#include <d3dcompiler.h>
#include <cstdio>
#include <vector>
#include <mutex>

namespace jsfix {
Config g_cfg;
double g_qpcToUs = 1.0;
uintptr_t g_exeBase = 0;
static std::mutex mu;
static std::vector<EventData> events;
static int counts[API_Count];
void EmitEvent(const EventData& e) { std::lock_guard<std::mutex> l(mu); events.push_back(e); }
void CountD3D(int api, uint64_t) { counts[api]++; }
uint64_t CurrentFrame() { return 0; }
void Logf(const char* fmt, ...) { va_list ap; va_start(ap, fmt); vprintf(fmt, ap); va_end(ap); }
const char* D3DApiName(int api) {
    static const char* n[API_Count] = {"CreateCommittedResource", "CreatePlacedResource", "CreateHeap", "CreateCommittedResource1",
        "CreateHeap1", "CreateReservedResource", "CreateGraphicsPipelineState", "CreateComputePipelineState", "CreatePipelineState",
        "CreateStateObject", "Lib.LoadGraphicsPipeline", "Lib.LoadComputePipeline", "Lib.LoadPipeline"};
    return n[api];
}
void InstallD3D12Hooks();
}  // namespace jsfix
using namespace jsfix;

static const IID kIID_Device = {0x189819f1, 0x1db6, 0x4b57, {0xbe, 0x54, 0x18, 0x21, 0x33, 0x9b, 0x85, 0xf7}};
static const IID kIID_Device1 = {0x77acce80, 0x638e, 0x4e65, {0x88, 0x95, 0xc1, 0xf2, 0x33, 0x86, 0x86, 0x3e}};
static const IID kIID_Resource = {0x696442be, 0xa72e, 0x4059, {0xbc, 0x79, 0x5b, 0x5c, 0x98, 0x04, 0x0f, 0xad}};
static const IID kIID_Heap = {0x6b3b2502, 0x6e51, 0x45b3, {0x90, 0xee, 0x98, 0x84, 0x26, 0x5e, 0x8d, 0xf3}};
static const IID kIID_PSO = {0x765a30f3, 0xf624, 0x4c6f, {0xa8, 0x28, 0xac, 0xe9, 0x48, 0x62, 0x24, 0x45}};
static const IID kIID_RootSig = {0xc54a6b66, 0x72df, 0x4ee8, {0x8b, 0xe5, 0xa9, 0x46, 0xa1, 0x42, 0x92, 0x14}};
static const IID kIID_Lib = {0xc64226a8, 0x9201, 0x46af, {0xb4, 0xcc, 0x53, 0xfb, 0x9f, 0xf7, 0x41, 0x4f}};

int main() {
    LARGE_INTEGER f; QueryPerformanceFrequency(&f); g_qpcToUs = 1e6 / (double)f.QuadPart;
    g_cfg.d3dMinUs = 0;   // record everything
    ID3D12Device* game = nullptr;
    if (FAILED(D3D12CreateDevice(nullptr, D3D_FEATURE_LEVEL_11_0, kIID_Device, (void**)&game))) { printf("no D3D12 device\n"); return 2; }
    InstallD3D12Hooks();
    int fails = 0;
    auto expect = [&](int api, bool cond, const char* what) {
        bool seen = counts[api] > 0;
        printf("%-28s counted=%d %s %s\n", D3DApiName(api), counts[api], cond ? "fields-ok" : "fields-BAD", seen && cond ? "OK" : "FAIL");
        fails += !(seen && cond); (void)what;
    };

    D3D12_HEAP_PROPERTIES hp{}; hp.Type = D3D12_HEAP_TYPE_DEFAULT;
    D3D12_RESOURCE_DESC rd{}; rd.Dimension = D3D12_RESOURCE_DIMENSION_BUFFER; rd.Width = 1 << 20; rd.Height = 1; rd.DepthOrArraySize = 1;
    rd.MipLevels = 1; rd.Format = DXGI_FORMAT_UNKNOWN; rd.SampleDesc.Count = 1; rd.Layout = D3D12_TEXTURE_LAYOUT_ROW_MAJOR;
    rd.Flags = D3D12_RESOURCE_FLAG_ALLOW_UNORDERED_ACCESS;
    ID3D12Resource* buf = nullptr;
    HRESULT hr = game->CreateCommittedResource(&hp, D3D12_HEAP_FLAG_NONE, &rd, D3D12_RESOURCE_STATE_COMMON, nullptr, kIID_Resource, (void**)&buf);
    bool ok = SUCCEEDED(hr) && !events.empty() && events.back().a[2] == (1u << 20) && events.back().a[1] == 1 && events.back().a[0] == 1;
    expect(API_CreateCommittedResource, ok, "1MB default buffer");

    D3D12_HEAP_DESC hd{}; hd.SizeInBytes = 4 << 20; hd.Properties.Type = D3D12_HEAP_TYPE_DEFAULT; hd.Flags = D3D12_HEAP_FLAG_ALLOW_ONLY_BUFFERS;
    ID3D12Heap* heap = nullptr;
    hr = game->CreateHeap(&hd, kIID_Heap, (void**)&heap);
    expect(API_CreateHeap, SUCCEEDED(hr) && events.back().a[2] == (4u << 20), "4MB heap");

    ID3D12Resource* placed = nullptr;
    hr = game->CreatePlacedResource(heap, 0, &rd, D3D12_RESOURCE_STATE_COMMON, nullptr, kIID_Resource, (void**)&placed);
    expect(API_CreatePlacedResource, SUCCEEDED(hr) && events.back().a[2] == (1u << 20), "placed buffer");

    // compute PSO
    const char* src = "RWByteAddressBuffer B : register(u0); [numthreads(64,1,1)] void main(uint3 i : SV_DispatchThreadID) { B.Store(i.x*4, i.x); }";
    ID3DBlob *cs = nullptr, *err = nullptr, *rsBlob = nullptr;
    D3DCompile(src, strlen(src), nullptr, nullptr, nullptr, "main", "cs_5_0", 0, 0, &cs, &err);
    D3D12_DESCRIPTOR_RANGE range{D3D12_DESCRIPTOR_RANGE_TYPE_UAV, 1, 0, 0, 0};
    D3D12_ROOT_PARAMETER param{}; param.ParameterType = D3D12_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE;
    param.DescriptorTable.NumDescriptorRanges = 1; param.DescriptorTable.pDescriptorRanges = &range;
    D3D12_ROOT_SIGNATURE_DESC rsd{1, &param, 0, nullptr, D3D12_ROOT_SIGNATURE_FLAG_NONE};
    D3D12SerializeRootSignature(&rsd, D3D_ROOT_SIGNATURE_VERSION_1, &rsBlob, &err);
    ID3D12RootSignature* rs = nullptr;
    game->CreateRootSignature(0, rsBlob->GetBufferPointer(), rsBlob->GetBufferSize(), kIID_RootSig, (void**)&rs);
    D3D12_COMPUTE_PIPELINE_STATE_DESC pd{}; pd.pRootSignature = rs; pd.CS = {cs->GetBufferPointer(), cs->GetBufferSize()};
    ID3D12PipelineState* pso = nullptr;
    hr = game->CreateComputePipelineState(&pd, kIID_PSO, (void**)&pso);
    expect(API_CreateComputePipelineState, SUCCEEDED(hr) && events.back().type == EV_D3D_PSO, "compute PSO");

    // pipeline library miss
    ID3D12Device1* d1 = nullptr;
    if (SUCCEEDED(game->QueryInterface(kIID_Device1, (void**)&d1))) {
        ID3D12PipelineLibrary* lib = nullptr;
        if (SUCCEEDED(d1->CreatePipelineLibrary(nullptr, 0, kIID_Lib, (void**)&lib))) {
            ID3D12PipelineState* p2 = nullptr;
            hr = lib->LoadComputePipeline(L"not-there", &pd, kIID_PSO, (void**)&p2);
            expect(API_LibLoadComputePipeline, hr == E_INVALIDARG && events.back().hr == E_INVALIDARG, "library miss");
            lib->Release();
        }
        d1->Release();
    }
    printf("events recorded: %zu, stack captured on last: %d\n", events.size(), (int)events.back().captureStack);
    if (pso) pso->Release(); if (rs) rs->Release(); if (placed) placed->Release(); if (heap) heap->Release(); if (buf) buf->Release();
    game->Release();
    printf(fails ? "FAILED\n" : "ALL PASSED\n");
    return fails;
}
