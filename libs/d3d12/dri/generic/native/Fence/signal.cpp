#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Queues a value tied to a real submitted frame, or an immediate CPU upload. */
HRESULT Fence::signal(UINT64 requested, Point point) {
        try {
            GetCompletedValue();
            // The monotonic path does not support resetting a fence to a lower value.
            if (FAILED(owner->error)) return owner->error;
            // Reject non-monotonic signals for this initial queue implementation.
            if (requested < (points.empty() ? value : points.back().value)) return E_INVALIDARG;
            points.push_back({requested, std::move(point)});
            return S_OK;
        } catch (const std::bad_alloc&) {
            return E_OUTOFMEMORY;
        }
    }

} // namespace odx::dri::d3d12::native
