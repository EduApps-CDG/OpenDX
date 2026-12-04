#include "../detail/swapchain.hpp"

namespace odx::dri::dxgi::native {

/** Implements ResizeBuffers on the original native object state. */
HRESULT FlipChain::nativeResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags) {
        // Keep the initial flip configuration and its BGRA8 color format.
        if ((count && count != buffers.size()) || !width || !height || flags != creationFlags ||
            (format != DXGI_FORMAT_UNKNOWN && format != DXGI_FORMAT_B8G8R8A8_UNORM)) {
            return DXGI_ERROR_INVALID_CALL;
        }
        // A DXGI buffer must be released by the caller before resizing.
        for (auto* buffer : buffers) {
            buffer->AddRef();
            // Release returns the count including the chain's own reference.
            if (buffer->Release() != 1) return DXGI_ERROR_INVALID_CALL;
        }
        Buffers replacement{};
        auto result = makeBuffers(replacement, width, height);
        // Leave all prior buffers valid if a replacement could not be acquired.
        if (SUCCEEDED(result)) result = surface->resize(width, height);
        // Either release the partially created replacements or retire the previous buffers.
        if (SUCCEEDED(result)) {
            std::swap(buffers, replacement);
            selection->index = 0;
        }
        releaseBuffers(replacement);
        return result;
    }

} // namespace odx::dri::dxgi::native

namespace odx::dri::dxgi::native {

/** Replaces all attachments atomically after checking outstanding external references. */
HRESULT WINAPI FlipChain::ResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags) {
        return ODX_DRI_CALL(*driOperations, ResizeBuffers, count, width, height, format, flags);
    }

} // namespace odx::dri::dxgi::native
