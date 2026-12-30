// OpenDX DRI stub generator SHA-256: ab2e7d8544d81da934bd5bcfa3c290d7001aea305d627acf953bf1bc15f4ceed
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
