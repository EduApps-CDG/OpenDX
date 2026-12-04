// OpenDX DRI stub generator SHA-256: f50167b5aa8a2fe6aa6463b3e8a0069fefd629e2045d3f7622bc90b324940050
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::SetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
