#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements GetCompletedValue on the original native object state. */
UINT64 Fence::nativeGetCompletedValue() {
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

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Polls ordered signal points without advancing past incomplete GPU work. */
UINT64 Fence::GetCompletedValue() {
        return ODX_DRI_CALL(*driOperations, GetCompletedValue);
    }

} // namespace odx::dri::d3d12::native
