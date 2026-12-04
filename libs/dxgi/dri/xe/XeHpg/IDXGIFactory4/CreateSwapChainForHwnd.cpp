// OpenDX DRI stub generator SHA-256: d66a438e05b602a9f73e258eae83fca66e9f5deb87458263137720c4e58b2ca3
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChainForHwnd(::IDXGIFactory4& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::CreateSwapChainForHwnd(receiver, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::xe::XeHpg
