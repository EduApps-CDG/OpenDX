// OpenDX DRI stub generator SHA-256: 71d4c6caaf7806b8badd04e8e9a9f947d882e8792b5188acd6755a7976f365c9
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain1::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain1Stub::ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
