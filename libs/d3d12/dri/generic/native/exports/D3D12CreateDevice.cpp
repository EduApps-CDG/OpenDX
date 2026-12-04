#include "../detail/device.hpp"
#include "../exports.hpp"

namespace odx::dri::d3d12::native {

/** Implements D3D12CreateDevice for the native API and Wine bridge. */
HRESULT nativeD3D12CreateDevice(IDXGIAdapter* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** output) {
    // Query-only calls are permitted without returning an object.
    if (output) *output = nullptr;
    // The initial implementation exposes the feature level used by the cube.
    if (level != D3D_FEATURE_LEVEL_11_0) return E_NOTIMPL;
    try {
        const auto selected = odx::dri::d3d12::native::selectAdapter(adapter);
        // Unsupported hardware is distinguishable from invalid resource descriptions.
        if (!selected) return DXGI_ERROR_NOT_FOUND;
        return output ? odx::dri::d3d12::native::create<odx::dri::d3d12::native::Device>(iid, output, *selected) : S_FALSE;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

} // namespace odx::dri::d3d12::native

/** Exposes the native DRI entry point for D3D12CreateDevice. */
extern "C" HRESULT D3D12CreateDevice(IDXGIAdapter* adapter, D3D_FEATURE_LEVEL level, REFIID iid, void** output) {
    return ODX_DRI_EXPORT(d3d12, D3D12CreateDevice, adapter, level, iid, output);
}
