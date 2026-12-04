#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Signal on the original native object state. */
HRESULT Queue::nativeSignal(ID3D12Fence* target, UINT64 value) {
        auto* fence = dynamic_cast<Fence*>(target);
        // A failed queue cannot report synthetic completion.
        if (FAILED(owner->error)) return owner->error;
        return fence && fence->owner == owner ? fence->signal(value, latest) : E_INVALIDARG;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Associates the fence's next value with this queue's latest DRM submission. */
HRESULT Queue::Signal(ID3D12Fence* target, UINT64 value) {
        return ODX_DRI_CALL(*driOperations, Signal, target, value);
    }

} // namespace odx::dri::d3d12::native
