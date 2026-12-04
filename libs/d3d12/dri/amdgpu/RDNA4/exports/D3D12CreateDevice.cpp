// OpenDX DRI stub generator SHA-256: df716db15eb03b5538f181d1f08054b18a33e9d7aac698441644d3ef1abbef73
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
