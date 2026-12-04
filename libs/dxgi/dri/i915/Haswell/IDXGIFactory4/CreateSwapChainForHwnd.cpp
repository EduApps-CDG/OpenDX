// OpenDX DRI stub generator SHA-256: 8922991150056643b028479e501a693b8153477085ec3d5b087db931acba21d2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory4::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory4Stub::CreateSwapChainForHwnd(native, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::i915::Haswell
