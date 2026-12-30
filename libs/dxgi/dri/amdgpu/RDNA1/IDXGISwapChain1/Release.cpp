// OpenDX DRI stub generator SHA-256: 8f1fccd1a8ba272e45306cfbc4e908c29df5008ef71e531afb4c6870c7e45f37
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
