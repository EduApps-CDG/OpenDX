#include "detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Adopts the reference returned by the queue's private interface query. */
FlipChain::FlipChain(SwapQueue* queue, UINT flags)
#ifdef OPENDX_NATIVE_DRI
        : driOperations(&odx::dri::dxgi::Dispatch<IDXGISwapChain3>::get(queue->driGeneration())),
#else
        :
#endif
          queue(queue), creationFlags(flags) {}

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Releases backbuffers and the queue that created them. */
FlipChain::~FlipChain() {
        // Outstanding resource references can no longer submit through this chain.
        if (selection) selection->attached = false;
        // The renderer drains any retained frame when its last owner is released.
        releaseBuffers(buffers);
        queue->Release();
    }

} // namespace odx::dri::dxgi::native
