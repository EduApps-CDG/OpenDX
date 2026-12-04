// OpenDX DRI stub generator SHA-256: fdb1e260feb74721a0776d4ce8393e9a452e43b31b5ce208210e4a6886ec1fa8
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::CreateSwapChainForHwnd to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::CreateSwapChainForHwnd(native, queue, window, desc, fullscreen, restriction, output);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
