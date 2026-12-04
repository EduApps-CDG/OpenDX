// OpenDX DRI stub generator SHA-256: 978c7dcc6a26f0becb4fe30f3bc7d45bb21d2656f3b583190c9da29e48b6120e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain1::Present. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
