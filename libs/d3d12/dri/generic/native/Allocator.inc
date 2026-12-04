// Native operations shared with device.cpp.

    /** Implements Reset on the original native object state. */
    private:HRESULT nativeReset() {
        const auto status = point.poll();
        // The application must wait before resetting a busy allocator.
        if (status != S_OK) return E_FAIL;
        ++generation;
        return S_OK;
    }
