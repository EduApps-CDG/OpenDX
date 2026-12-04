#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Creates the physical renderer and acquires each DXGI backbuffer. */
HRESULT FlipChain::initialize(HWND window, UINT width, UINT height) {
        try {
            selection = std::make_shared<odx::gpu::FlipSelection>();
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
        const auto result = queue->openSurface(window, width, height, surface);
        // Resources may refer to the surface only after it is initialized.
        if (FAILED(result)) return result;
        return makeBuffers(buffers, width, height);
    }

} // namespace odx::dri::dxgi::native
