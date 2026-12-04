// OpenDX DRI stub generator SHA-256: c0df31ebae0d24e6cef4c2482b57ac86e45f291fcf1426db4958973f374cab25
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory4::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory4Stub::CreateSwapChainForHwnd(native, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::i915::IceLake
