// OpenDX DRI stub generator SHA-256: 6e0823387a0e4f67cfd2cff0cc715ebd12e89da7f3227cf0631ff266c2ab355f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
