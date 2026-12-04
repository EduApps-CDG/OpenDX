// OpenDX DRI stub generator SHA-256: f44ad2a127ce282cdb672fe386244a0b80beca69d4342d9927384d0c6189ad52
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
