#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Implements Release on the original native object state. */
ULONG FlipChain::nativeRelease() {
        const auto left = --refs;
        // The window presenter is owned through the surface.
        if (!left) delete this;
        return left;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Drops a reference and destroys the chain on final release. */
ULONG WINAPI FlipChain::Release() {
        return ODX_DRI_CALL(*driOperations, Release);
    }

} // namespace odx::dri::dxgi::native
