// OpenDX DRI stub generator SHA-256: 17c0138bcc35fef96e83c12aa47dc3deeb92e6eca44a75cbf4f130a63ab3f89c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
