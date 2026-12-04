#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements QueryInterface on the original native object state. */
HRESULT Queue::nativeQueryInterface(REFIID iid, void** output) {
        // The bridge has a separate interface pointer on the same object.
        if (!matches(iid, gpu::swapQueueId)) return Object::nativeQueryInterface(iid, output);
        // A supported query still needs caller-owned storage.
        if (!output) return E_POINTER;
        *output = static_cast<gpu::SwapQueue*>(this);
        AddRef();
        return S_OK;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Exposes the DXGI bridge while keeping its methods out of the public queue API. */
HRESULT Queue::QueryInterface(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

} // namespace odx::dri::d3d12::native
