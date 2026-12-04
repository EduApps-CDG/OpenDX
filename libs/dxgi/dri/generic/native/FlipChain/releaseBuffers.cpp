#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Releases all populated resources in an array, including partial allocations. */
void FlipChain::releaseBuffers(Buffers& set) {
        // Failed allocations may leave empty slots.
        for (auto*& buffer : set) {
            // Release only transferred references.
            if (buffer) buffer->Release();
            buffer = nullptr;
        }
    }

} // namespace odx::dri::dxgi::native
