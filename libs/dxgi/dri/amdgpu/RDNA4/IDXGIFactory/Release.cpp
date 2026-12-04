// OpenDX DRI stub generator SHA-256: 5754b87dc7e1710c2bf0cc9d5ff2883c2eda3c65d1e8602f696d077f1603540f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
