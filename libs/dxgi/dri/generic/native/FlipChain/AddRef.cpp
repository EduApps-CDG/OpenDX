#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Implements AddRef on the original native object state. */
ULONG FlipChain::nativeAddRef() { return ++refs; }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Retains the chain independently of any buffer references. */
ULONG WINAPI FlipChain::AddRef() {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

} // namespace odx::dri::dxgi::native
