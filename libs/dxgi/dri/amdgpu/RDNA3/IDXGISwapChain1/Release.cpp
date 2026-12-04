// OpenDX DRI stub generator SHA-256: 52e38cdb6694a353ae6e6e1bc4530c9bd18b9a45200c7128dceace0c14211dc2
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
