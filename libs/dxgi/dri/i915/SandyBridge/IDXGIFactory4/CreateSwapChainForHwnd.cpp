#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements IDXGIFactory4::CreateSwapChainForHwnd through the shared native operation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIFactory4::CreateSwapChainForHwnd not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (output) *output = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
