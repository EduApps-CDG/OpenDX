// OpenDX DRI stub generator SHA-256: 995da42d44196ccf78aca5f4e4e1cdae35e7980e2e9734af5c03834de02ec684
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
