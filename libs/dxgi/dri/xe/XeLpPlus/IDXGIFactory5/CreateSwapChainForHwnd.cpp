// OpenDX DRI stub generator SHA-256: 4c5955403590bf47c7323ffa72ff1f860d9f439b61dab580cfaf5a14ad4a68a1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory5::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChainForHwnd(::IDXGIFactory5& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory5Stub::CreateSwapChainForHwnd(receiver, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
