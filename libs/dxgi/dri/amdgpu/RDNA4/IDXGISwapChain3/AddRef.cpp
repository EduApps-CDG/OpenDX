// OpenDX DRI stub generator SHA-256: 2fc55b4f5000f4dff06c448fef07b1c22269df6cf555150f9ad50c944b118966
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
