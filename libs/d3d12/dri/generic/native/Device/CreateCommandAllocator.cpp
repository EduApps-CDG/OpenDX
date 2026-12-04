#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateCommandAllocator on the original native object state. */
HRESULT Device::nativeCreateCommandAllocator(D3D12_COMMAND_LIST_TYPE type, REFIID iid, void** output) {
        // The allocator and subsequent queue use the same list type.
        if (type != D3D12_COMMAND_LIST_TYPE_DIRECT) return reject(output);
        return create<Allocator>(iid, output, owner);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Allocates direct-list recording storage. */
HRESULT Device::CreateCommandAllocator(D3D12_COMMAND_LIST_TYPE type, REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateCommandAllocator, type, iid, output);
    }

} // namespace odx::dri::d3d12::native
