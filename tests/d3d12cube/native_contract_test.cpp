#include <d3d12.h>
#include <d3dcompiler.h>
#include <dxgi1_5.h>
#include <opendx.h>

#include "cube_shader_source.hpp"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace {

/** Recognizes the DXBC container emitted by both compiler APIs. */
bool isDxbc(ID3DBlob* blob) {
    return blob && blob->GetBufferSize() > 32 && !std::memcmp(blob->GetBufferPointer(), "DXBC", 4);
}

/** Compiles the two real cube shaders and checks the Debug-only error blob. */
bool testCompiler() {
    constexpr const char* entries[]{"vertexMain", "pixelMain"};
    constexpr const char* targets[]{"vs_5_0", "ps_5_0"};
    // Validate each stage with its actual HLSL source and entry point.
    for (unsigned stage = 0; stage < 2; ++stage) {
        ID3DBlob* code = nullptr;
        const HRESULT result = D3DCompile(cubeShaderSource, sizeof(cubeShaderSource) - 1, "cube.hlsl",
            nullptr, nullptr, entries[stage], targets[stage], 0, 0, &code, nullptr);
        const bool okay = SUCCEEDED(result) && isDxbc(code);
        // The successful call transfers the blob reference to the test.
        if (code) code->Release();
        // A missing or malformed stage cannot create the cube's pipeline.
        if (!okay) return false;
    }
    ID3DBlob* code = nullptr;
    ID3DBlob* messages = nullptr;
    constexpr char invalid[] = "float4 broken( : SV_Target {";
    const HRESULT result = D3DCompile(invalid, sizeof(invalid) - 1, "invalid.hlsl", nullptr, nullptr,
        "broken", "ps_5_0", 0, 0, &code, &messages);
    bool okay = FAILED(result) && !code;
#ifdef DEBUG
    okay = okay && messages && messages->GetBufferSize() > 1;
#else
    okay = okay && !messages;
#endif
    // A diagnostic blob is independent from any compiled code.
    if (messages) messages->Release();
    // Guard the error path even if a compiler unexpectedly succeeded.
    if (code) code->Release();
    return okay;
}

/** Checks version 1.0 root constants, an SRV range and a static sampler. */
bool testSignature() {
    D3D12_DESCRIPTOR_RANGE range{D3D12_DESCRIPTOR_RANGE_TYPE_SRV, 1, 0, 0, 0};
    D3D12_ROOT_PARAMETER parameters[2]{};
    parameters[0].ParameterType = D3D12_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS;
    parameters[0].Constants = {0, 0, 16};
    parameters[0].ShaderVisibility = D3D12_SHADER_VISIBILITY_VERTEX;
    parameters[1].ParameterType = D3D12_ROOT_PARAMETER_TYPE_DESCRIPTOR_TABLE;
    parameters[1].DescriptorTable = {1, &range};
    parameters[1].ShaderVisibility = D3D12_SHADER_VISIBILITY_PIXEL;
    D3D12_STATIC_SAMPLER_DESC sampler{};
    sampler.Filter = D3D12_FILTER_MIN_MAG_LINEAR_MIP_POINT;
    sampler.AddressU = sampler.AddressV = sampler.AddressW = D3D12_TEXTURE_ADDRESS_MODE_CLAMP;
    sampler.MaxAnisotropy = 1;
    sampler.ComparisonFunc = D3D12_COMPARISON_FUNC_ALWAYS;
    sampler.ShaderVisibility = D3D12_SHADER_VISIBILITY_PIXEL;
    const D3D12_ROOT_SIGNATURE_DESC desc{2, parameters, 1, &sampler,
        D3D12_ROOT_SIGNATURE_FLAG_ALLOW_INPUT_ASSEMBLER_INPUT_LAYOUT};
    ID3DBlob* code = nullptr;
    const HRESULT result = D3D12SerializeRootSignature(&desc, D3D_ROOT_SIGNATURE_VERSION_1, &code, nullptr);
    const bool okay = SUCCEEDED(result) && isDxbc(code);
    // Release the serializer's owned reference before the negative case.
    if (code) code->Release();
    code = nullptr;
    parameters[0].Constants.Num32BitValues = 65;
    const HRESULT oversized = D3D12SerializeRootSignature(&desc, D3D_ROOT_SIGNATURE_VERSION_1, &code, nullptr);
    // A rejected descriptor leaves no result blob.
    if (code) { code->Release(); return false; }
    return okay && oversized == E_INVALIDARG;
}

/** Verifies the factory snapshot and one real adapter identity when an adapter is required. */
bool testFactory() {
    void* object = nullptr;
    // Use the public base factory IID supported by this milestone.
    if (FAILED(CreateDXGIFactory1(&IID_IDXGIFactory1, &object))) return false;
    auto* factory = static_cast<IDXGIFactory1*>(object);
    IDXGIAdapter1* adapter = nullptr;
    const auto result = factory->EnumAdapters1(0, &adapter);
    const bool current = factory->IsCurrent();
    factory->Release();
    // A display-less invocation is allowed unless the tester requested a render node.
    if (result == DXGI_ERROR_NOT_FOUND) return current && !std::getenv("OPENDX_DRM_DEVICE");
    // A successful enumeration must return the adapter's extended interface.
    if (FAILED(result) || !adapter) return false;
    DXGI_ADAPTER_DESC1 desc{};
    const auto description = adapter->GetDesc1(&desc);
    void* parent = nullptr;
    const auto parentResult = adapter->GetParent(&IID_IDXGIFactory1, &parent);
    adapter->Release();
    // The enumerated adapter must retain the factory until it returns the parent.
    if (parent) static_cast<IDXGIFactory1*>(parent)->Release();
    // Report the actual selected PCI adapter for hardware-backed local checks.
    if (SUCCEEDED(description)) std::printf("DXGI adapter %04x:%04x\n", desc.VendorId, desc.DeviceId);
    return current && SUCCEEDED(description) && SUCCEEDED(parentResult) && desc.VendorId && desc.DeviceId;
}

/** Verifies the windowed tearing capability and rejection of an invalid data size. */
bool testTearingSupport() {
    void* object = nullptr;
    // DXGI 1.5 is needed to negotiate the shared cube's presentation flags.
    if (FAILED(CreateDXGIFactory1(&IDXGIFactory5::interfaceId, &object))) return false;
    auto* factory = static_cast<IDXGIFactory5*>(object);
    BOOL supported = FALSE;
    const auto result = factory->CheckFeatureSupport(DXGI_FEATURE_PRESENT_ALLOW_TEARING,
                                                    &supported, sizeof(supported));
    const auto invalid = factory->CheckFeatureSupport(DXGI_FEATURE_PRESENT_ALLOW_TEARING,
                                                     &supported, 0);
    factory->Release();
    return SUCCEEDED(result) && supported == TRUE && invalid == E_INVALIDARG;
}

} // namespace

/** Exercises the native entry points implemented independently of graphics or presentation. */
int main(int argc, char** argv) {
    OpenDX runtime(argc, argv);
    return testCompiler() && testSignature() && testFactory() && testTearingSupport() ? 0 : 1;
}
