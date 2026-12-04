// OpenDX DRI stub generator SHA-256: f7b591a20ac4735604eca8d0f9cb974ecf9d432dabe87e7f7ab05f5b4f470daf
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
