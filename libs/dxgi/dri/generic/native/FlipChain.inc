// Native operations shared with swapchain.cpp.

    /** Implements QueryInterface on the original native object state. */
    private:HRESULT nativeQueryInterface(REFIID iid, void** output) {
        // Failed COM queries leave the output null.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Both supported swap-chain interfaces have the same SDK address.
        if (!odx::gpu::matches(iid, odx::gpu::unknownId) && !odx::gpu::matches(iid, IDXGISwapChain1::interfaceId) &&
            !odx::gpu::matches(iid, IDXGISwapChain3::interfaceId)) return E_NOINTERFACE;
        *output = static_cast<IDXGISwapChain3*>(this);
        AddRef();
        return S_OK;
    }

    /** Implements AddRef on the original native object state. */
    private:ULONG nativeAddRef() { return ++refs; }

    /** Implements Release on the original native object state. */
    private:ULONG nativeRelease() {
        const auto left = --refs;
        // The window presenter is owned through the surface.
        if (!left) delete this;
        return left;
    }

    /** Implements Present on the original native object state. */
    private:HRESULT nativePresent(UINT interval, UINT flags) {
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

    /** Implements GetBuffer on the original native object state. */
    private:HRESULT nativeGetBuffer(UINT slot, REFIID iid, void** output) {
        // Validate the index before accessing the resource array.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Only the allocated windowed buffers can be queried.
        if (slot >= buffers.size()) return DXGI_ERROR_INVALID_CALL;
        return buffers[slot]->QueryInterface(iid, output);
    }

    /** Implements ResizeBuffers on the original native object state. */
    private:HRESULT nativeResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format, UINT flags) {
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

    /** Implements GetCurrentBackBufferIndex on the original native object state. */
    private:UINT nativeGetCurrentBackBufferIndex() { return selection->index; }
