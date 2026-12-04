#include "../detail/adapter.hpp"

namespace odx::dri::dxgi::native {

/** Implements CreateSwapChainForHwnd on the original native object state. */
HRESULT Factory::nativeCreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window, const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen, IDXGIOutput* restriction, IDXGISwapChain1** output) {
        // The first path supports only the requested unrestricted windowed mode.
        if (fullscreen || restriction) {
            // Keep failed outputs null.
            if (output) *output = nullptr;
            return DXGI_ERROR_INVALID_CALL;
        }
        return openFlipChain(queue, window, desc, output);
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Creates a windowed surface owned by the queue passed to DXGI. */
HRESULT WINAPI Factory::CreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window,
        const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen,
        IDXGIOutput* restriction, IDXGISwapChain1** output) {
        return ODX_DRI_CALL(*driOperations, CreateSwapChainForHwnd, queue, window, desc, fullscreen, restriction, output);
    }

} // namespace odx::dri::dxgi::native
