// OpenDX DRI stub generator SHA-256: 57ab4c4f5fe69356791fa20619ebdfc6700782175123800e2f2c456049b05c30
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of D3D12CreateDevice. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) {
    return ::odx::dri::d3d12::native::nativeD3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
