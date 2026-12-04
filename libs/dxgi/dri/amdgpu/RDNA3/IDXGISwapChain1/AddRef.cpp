// OpenDX DRI stub generator SHA-256: 32f43bc4cb9c20ef1ee96bac5d4d2a8c37e9a4af0e559cca521d25fa4a92b6dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
