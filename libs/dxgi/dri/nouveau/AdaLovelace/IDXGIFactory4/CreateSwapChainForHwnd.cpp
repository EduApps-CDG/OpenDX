// OpenDX DRI stub generator SHA-256: c6d4a1a4496b598a4a3a9a90d928a0acadfec013b56a3f47d0e1f89b820835e6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::CreateSwapChainForHwnd(native, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
