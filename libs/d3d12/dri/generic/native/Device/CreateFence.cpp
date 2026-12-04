#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateFence on the original native object state. */
HRESULT Device::nativeCreateFence(UINT64 initial, D3D12_FENCE_FLAGS flags, REFIID iid, void** output) {
        // Only local timeline fences are supported.
        if (flags) return reject(output);
        return create<Fence>(iid, output, owner, initial);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Creates a monotonic timeline fence. */
HRESULT Device::CreateFence(UINT64 initial, D3D12_FENCE_FLAGS flags, REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateFence, initial, flags, iid, output);
    }

} // namespace odx::dri::d3d12::native
