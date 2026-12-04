#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Implements GetCurrentBackBufferIndex on the original native object state. */
UINT FlipChain::nativeGetCurrentBackBufferIndex() { return selection->index; }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Reports which logical resource the next frame should render. */
UINT WINAPI FlipChain::GetCurrentBackBufferIndex() {
        return ODX_DRI_CALL(*driOperations, GetCurrentBackBufferIndex);
    }

} // namespace odx::dri::dxgi::native
