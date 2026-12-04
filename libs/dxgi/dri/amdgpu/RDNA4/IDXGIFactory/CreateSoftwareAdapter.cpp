// OpenDX DRI stub generator SHA-256: 0d6abf882363a4d2cf927fa95ea7803f5850b2405c50d27a5adcdcb8fcae2d87
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactoryStub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
