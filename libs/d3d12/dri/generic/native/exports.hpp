#pragma once
#include <d3d12.h>

namespace odx::dri::d3d12::native {

/** Implements D3D12CreateDevice for the native runtime. */
[[gnu::visibility("hidden")]] HRESULT nativeD3D12CreateDevice(IDXGIAdapter* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** output);

/** Serializes a native Direct3D root signature. */
[[gnu::visibility("hidden")]] HRESULT WINAPI nativeD3D12SerializeRootSignature(
    const D3D12_ROOT_SIGNATURE_DESC*, D3D_ROOT_SIGNATURE_VERSION, ID3DBlob**, ID3DBlob**);

} // namespace odx::dri::d3d12::native
