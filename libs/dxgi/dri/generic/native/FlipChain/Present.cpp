#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Implements Present on the original native object state. */
HRESULT FlipChain::nativePresent(UINT interval, UINT flags) {
        // Immediate windowed flips accept tearing only when the chain opted in.
        if (interval || (flags & ~DXGI_PRESENT_ALLOW_TEARING) ||
            ((flags & DXGI_PRESENT_ALLOW_TEARING) && !(creationFlags & DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING))) {
            return DXGI_ERROR_INVALID_CALL;
        }
        const auto result = surface->present();
        // An unsuccessful present leaves the index unchanged.
        if (FAILED(result)) return DXGI_ERROR_DEVICE_REMOVED;
        selection->index = (selection->index + 1) % buffers.size();
        return S_OK;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Makes the submitted GPU image eligible for publication and flips the logical buffer. */
HRESULT WINAPI FlipChain::Present(UINT interval, UINT flags) {
        return ODX_DRI_CALL(*driOperations, Present, interval, flags);
    }

} // namespace odx::dri::dxgi::native
