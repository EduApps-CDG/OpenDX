#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements ResourceBarrier on the original native object state. */
void List::nativeResourceBarrier(UINT count, const D3D12_RESOURCE_BARRIER* barriers) {
        // Only explicit whole-resource transitions are used by this path.
        if (!barriers) { valid = false; return; }
        // Capture a copy before the caller's barrier array goes out of scope.
        for (UINT i = 0; i < count; ++i) {
            const auto& barrier = barriers[i];
            const auto& t = barrier.Transition;
            auto* resource = get(t.pResource);
            // State is checked on execution, after all earlier commands.
            if (!resource || barrier.Type != D3D12_RESOURCE_BARRIER_TYPE_TRANSITION || barrier.Flags ||
                t.Subresource != D3D12_RESOURCE_BARRIER_ALL_SUBRESOURCES) { valid = false; return; }
            record(Barrier{resource, t.StateBefore, t.StateAfter});
        }
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Appends validated whole-resource transitions in caller order. */
void List::ResourceBarrier(UINT count, const D3D12_RESOURCE_BARRIER* barriers) {
        return ODX_DRI_CALL(*driOperations, ResourceBarrier, count, barriers);
    }

} // namespace odx::dri::d3d12::native
