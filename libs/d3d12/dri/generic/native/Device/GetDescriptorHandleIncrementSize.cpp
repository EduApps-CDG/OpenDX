#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements GetDescriptorHandleIncrementSize on the original native object state. */
UINT Device::nativeGetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE argument0) { return 1; }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Native descriptor tokens advance by one logical descriptor. */
UINT Device::GetDescriptorHandleIncrementSize(D3D12_DESCRIPTOR_HEAP_TYPE argument0) {
        return ODX_DRI_CALL(*driOperations, GetDescriptorHandleIncrementSize, argument0);
    }

} // namespace odx::dri::d3d12::native
