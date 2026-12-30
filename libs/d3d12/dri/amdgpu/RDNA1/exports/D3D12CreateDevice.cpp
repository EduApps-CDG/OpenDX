// OpenDX DRI stub generator SHA-256: 493a2dc7e873f5a318381418658f7b2c9c213cf4c5b6805eefb2e1e930cc4f44
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
