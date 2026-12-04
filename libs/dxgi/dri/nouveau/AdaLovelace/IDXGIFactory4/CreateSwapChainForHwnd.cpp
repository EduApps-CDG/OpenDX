// OpenDX DRI stub generator SHA-256: 92cd7f1e4fd8c42ba1f452dc7a356b375e81f0ca3914fec1cda5ca5ee45499dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChainForHwnd(::IDXGIFactory4& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::CreateSwapChainForHwnd(receiver, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
