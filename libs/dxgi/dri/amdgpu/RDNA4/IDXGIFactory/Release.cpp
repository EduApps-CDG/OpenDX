// OpenDX DRI stub generator SHA-256: a7845d14ec63429dd0644c6b2e046445958e5fc6abb4c3b35ad6cfe5a5a783ef
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
