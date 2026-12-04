// OpenDX DRI stub generator SHA-256: b2e73ec7f5c5b7b8f83b7be96fdcadf1f47fd73d1913e94380796644f0c6b007
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory5::CreateSwapChainForHwnd. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChainForHwnd(::IDXGIFactory5& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_CreateSwapChainForHwnd(receiver, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
