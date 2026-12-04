// OpenDX DRI stub generator SHA-256: 0853b0e42cd2d2b851b78647dd46abb55b0e014a9790bc6b51eb6403df7eb597
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain1::ResizeBuffers to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain1Stub::ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
