// OpenDX DRI stub generator SHA-256: 95badcc382f7e616fc5ec5c1f38ad37f73dc2d4f7560705f4655635e178f3327
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
