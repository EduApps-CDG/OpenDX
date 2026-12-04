// OpenDX DRI stub generator SHA-256: 4bc09d5fee7ab3a09bf259b4ec534b344ff40899c65884009b77a20a35f8e6b6
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
