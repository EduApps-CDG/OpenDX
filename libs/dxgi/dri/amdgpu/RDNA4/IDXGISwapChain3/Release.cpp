// OpenDX DRI stub generator SHA-256: 3d9ae47b7ea1b75c3a8df8d65a9bc65ef545ef4fcd1a8f08cc7089bcde5e2490
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
