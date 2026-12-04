// OpenDX DRI stub generator SHA-256: e6aa8f96de5fe5388bae8645df5fb9e5db4136869af2093ad1163b23a7893605
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
