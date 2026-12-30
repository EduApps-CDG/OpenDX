// OpenDX DRI stub generator SHA-256: fd7813a39a590190e9a7347d628d83b3303c9641d867cf94b7cb8e072918131c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
