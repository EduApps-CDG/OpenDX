#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements GetCPUDescriptorHandleForHeapStart on the original native object state. */
D3D12_CPU_DESCRIPTOR_HANDLE Heap::nativeGetCPUDescriptorHandleForHeapStart() { return {start}; }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Returns the first CPU descriptor handle. */
D3D12_CPU_DESCRIPTOR_HANDLE Heap::GetCPUDescriptorHandleForHeapStart() {
        return ODX_DRI_CALL(*driOperations, GetCPUDescriptorHandleForHeapStart);
    }

} // namespace odx::dri::d3d12::native
