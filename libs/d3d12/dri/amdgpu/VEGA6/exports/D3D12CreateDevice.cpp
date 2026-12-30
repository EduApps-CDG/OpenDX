// OpenDX DRI stub generator SHA-256: 1e1e62d63989f67eca8df9a9c293496e917ea2efb49bb0011383a2a5bcf40553
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of D3D12CreateDevice. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) {
    return ::odx::dri::d3d12::native::nativeD3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
