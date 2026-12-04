// OpenDX DRI stub generator SHA-256: 9d151fdf0bbdeeed8e81eb5fbcae4e8c9eb0fff1d766ba8d2fbbf9172402b298
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain1Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
