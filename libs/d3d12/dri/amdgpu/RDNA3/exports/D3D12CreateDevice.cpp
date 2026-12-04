// OpenDX DRI stub generator SHA-256: d5e8a5fdb32476a4eb150db901a3b8b15b45e450e7da2b2015c74c6fab70af99
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates D3D12CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D12CreateDevice(::odx::dri::NativeCall<HRESULT> native, IDXGIAdapter * adapter, D3D_FEATURE_LEVEL level, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::D3D12CreateDevice(native, adapter, level, iid, output);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
