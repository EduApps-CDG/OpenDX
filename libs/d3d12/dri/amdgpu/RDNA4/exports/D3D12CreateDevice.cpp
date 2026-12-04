// OpenDX DRI stub generator SHA-256: a6f289a29e3e88623153c5438d1d330e79930d1c5bc1e538fbd0c1ae7f0a7649
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
