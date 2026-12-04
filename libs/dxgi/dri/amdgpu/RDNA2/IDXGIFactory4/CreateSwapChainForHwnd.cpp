// OpenDX DRI stub generator SHA-256: e3bff337b1b91e9fe11947e132d3b283716f50abf0bb982194203a64bb4c3c79
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory4::CreateSwapChainForHwnd. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChainForHwnd(::IDXGIFactory4& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_CreateSwapChainForHwnd(receiver, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
