// OpenDX DRI stub generator SHA-256: ab488ff062dc13598a2a7c659bf2e035e501b42215994b9907634f60a843b0fb
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
