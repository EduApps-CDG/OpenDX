#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Implements GetBuffer on the original native object state. */
HRESULT FlipChain::nativeGetBuffer(UINT slot, REFIID iid, void** output) {
        // Validate the index before accessing the resource array.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Only the allocated windowed buffers can be queried.
        if (slot >= buffers.size()) return DXGI_ERROR_INVALID_CALL;
        return buffers[slot]->QueryInterface(iid, output);
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Returns a caller-owned interface to one of the backbuffers. */
HRESULT WINAPI FlipChain::GetBuffer(UINT slot, REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, GetBuffer, slot, iid, output);
    }

} // namespace odx::dri::dxgi::native
