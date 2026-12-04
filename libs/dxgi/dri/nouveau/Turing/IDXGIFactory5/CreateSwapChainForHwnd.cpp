// OpenDX DRI stub generator SHA-256: fc1562ebd326e9ab34d75720871d828e366588e2c5857b7e83ad656671330336
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::CreateSwapChainForHwnd. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChainForHwnd(::IDXGIFactory5& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_CreateSwapChainForHwnd(receiver, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::nouveau::Turing
