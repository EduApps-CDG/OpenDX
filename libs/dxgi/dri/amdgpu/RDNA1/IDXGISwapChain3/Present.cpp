// OpenDX DRI stub generator SHA-256: 24312e6eca0e72483fda03f6a4a3275cbef24d1def86b1f42792ad46ca1ee387
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGISwapChain3Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
