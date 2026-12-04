// Native operations shared with device.cpp.

    /** Implements Map on the original native object state. */
    private:HRESULT nativeMap(UINT subresource, const D3D12_RANGE* range, void** output) {
        // Mapping applies only to subresource zero of a CPU-visible upload buffer.
        if (!output) return E_POINTER;
        *output = nullptr;
        // The read range may be empty, but cannot point outside the buffer.
        if (subresource || !address || (range && (range->Begin > range->End || range->End > bytes.size()))) {
            return E_INVALIDARG;
        }
        *output = bytes.data();
        return S_OK;
    }

    /** Implements Unmap on the original native object state. */
    private:void nativeUnmap(UINT argument0, const D3D12_RANGE* argument1) {}

    /** Implements GetGPUVirtualAddress on the original native object state. */
    private:D3D12_GPU_VIRTUAL_ADDRESS nativeGetGPUVirtualAddress() { return address; }
