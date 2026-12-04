// OpenDX DRI stub generator SHA-256: 7c114fa2da8c322f39b7a5e00a051a7dd66e87f24441903b30bdfc04876decf2
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
