#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements GetGPUVirtualAddress on the original native object state. */
D3D12_GPU_VIRTUAL_ADDRESS Resource::nativeGetGPUVirtualAddress() { return address; }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Returns the device-local token for an upload address. */
D3D12_GPU_VIRTUAL_ADDRESS Resource::GetGPUVirtualAddress() {
        return ODX_DRI_CALL(*driOperations, GetGPUVirtualAddress);
    }

} // namespace odx::dri::d3d12::native
