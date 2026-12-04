// OpenDX DRI stub generator SHA-256: 61d5ae595f84c7fa6110ec95390e22a44248c3a0dea337b8e66c8afeed3009f4
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::odx::dri::NativeCall<unsigned int> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
