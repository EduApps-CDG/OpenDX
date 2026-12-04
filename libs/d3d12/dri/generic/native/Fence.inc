// Native operations shared with device.cpp.

    /** Implements GetCompletedValue on the original native object state. */
    private:UINT64 nativeGetCompletedValue() {
        // Check points in queue order, including separate swap chains.
        while (!points.empty()) {
            const auto status = points.front().point.poll();
            // Propagate the underlying DRM fence failure to the device.
            if (FAILED(status)) owner->fail("completion fence failed");
            // Stop at the first incomplete queue signal.
            if (status != S_OK) break;
            value = points.front().value;
            points.pop_front();
        }
        return FAILED(owner->error) ? UINT64_MAX : value;
    }

    /** Implements SetEventOnCompletion on the original native object state. */
    private:HRESULT nativeSetEventOnCompletion(UINT64 requested, void* event) {
        // The first native path has no Win32 event dependency.
        if (event) return E_NOTIMPL;
        const auto completed = GetCompletedValue();
        // A removed device cannot acknowledge a new signal.
        if (completed == UINT64_MAX) return owner->error;
        // Completed requests return without a GPU wait.
        if (completed >= requested) return S_OK;
        const auto found = std::find_if(points.begin(), points.end(),
            [requested](const Signal& signal) { return signal.value >= requested; });
        // This synchronous subset expects a GPU signal to have already been enqueued.
        if (found == points.end()) return E_INVALIDARG;
        // The selected frame must complete before the wait returns.
        if (FAILED(found->point.wait())) owner->fail("fence wait failed");
        return GetCompletedValue() != UINT64_MAX && value >= requested ? S_OK : E_FAIL;
    }
