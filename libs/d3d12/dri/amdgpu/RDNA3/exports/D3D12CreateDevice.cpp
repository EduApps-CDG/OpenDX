// OpenDX DRI stub generator SHA-256: de34e65e3f4260fabf26ed59c622515433faffbf26dca81acc2ac0774847d43e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::D3D12CreateDevice(adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
