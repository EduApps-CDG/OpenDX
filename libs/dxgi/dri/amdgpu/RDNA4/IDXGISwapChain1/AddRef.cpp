// OpenDX DRI stub generator SHA-256: 2abbb9ee9f593511dd12de1e9ee6816cd4249d5440943e7aa248d4492c14487f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
