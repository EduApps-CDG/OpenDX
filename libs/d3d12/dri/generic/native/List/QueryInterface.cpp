#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements QueryInterface on the original native object state. */
HRESULT List::nativeQueryInterface(REFIID iid, void** output) {
        return Object::nativeQueryInterface(matches(iid, ID3D12CommandList::interfaceId) ?
                                     &ID3D12GraphicsCommandList::interfaceId : iid, output);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Allows the queue to validate the original command-list base interface. */
HRESULT List::QueryInterface(REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, QueryInterface, iid, output);
    }

} // namespace odx::dri::d3d12::native
