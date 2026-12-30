// OpenDX DRI stub generator SHA-256: 6076ba43cb071716de1293e1470530af95c6ce38cae5cf315212a5e302903e7e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
