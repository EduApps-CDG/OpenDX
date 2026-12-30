// OpenDX DRI stub generator SHA-256: 227bab341b0ccfc39fa7994306148d51c34ef44c8f2cd3a3a5e163711932412a
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
