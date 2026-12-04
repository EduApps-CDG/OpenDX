#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements SetEventOnCompletion on the original native object state. */
HRESULT Fence::nativeSetEventOnCompletion(UINT64 requested, void* event) {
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

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Implements the null-event form used for synchronous waits in the cube. */
HRESULT Fence::SetEventOnCompletion(UINT64 requested, void* event) {
        return ODX_DRI_CALL(*driOperations, SetEventOnCompletion, requested, event);
    }

} // namespace odx::dri::d3d12::native
