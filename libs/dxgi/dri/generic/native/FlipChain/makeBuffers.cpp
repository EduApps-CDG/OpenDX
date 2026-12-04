#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Creates the queue-specific resource interfaces for each DXGI buffer slot. */
HRESULT FlipChain::makeBuffers(Buffers& set, UINT width, UINT height) {
        // The queue constructs resource objects without DXGI depending on its public API.
        for (UINT i = 0; i < set.size(); ++i) {
            const auto result = queue->backBuffer(surface, width, height, selection, i, &set[i]);
            // The caller is responsible for releasing partial results.
            if (FAILED(result)) return result;
        }
        return S_OK;
    }

} // namespace odx::dri::dxgi::native
