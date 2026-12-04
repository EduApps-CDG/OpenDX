// OpenDX DRI stub generator SHA-256: deef11c3e48d4519db6d5ca327bedfacb94ed832f579bda569f3d6a9e5fdce85
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::CreateSwapChainForHwnd(native, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::xe::XeHpc
