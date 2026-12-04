// OpenDX DRI stub generator SHA-256: 5335e2a56a08313b627f126b58090e294b818eabf70435e5a37122f5fe582203
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChainForHwnd(::IDXGIFactory5& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::CreateSwapChainForHwnd(receiver, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::i915::Broadwell
