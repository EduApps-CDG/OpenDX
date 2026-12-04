#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements GetGPUDescriptorHandleForHeapStart on the original native object state. */
D3D12_GPU_DESCRIPTOR_HANDLE Heap::nativeGetGPUDescriptorHandleForHeapStart() {
        return {desc.Flags == D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE ? start : 0};
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Returns a GPU descriptor handle only for a shader-visible heap. */
D3D12_GPU_DESCRIPTOR_HANDLE Heap::GetGPUDescriptorHandleForHeapStart() {
        return ODX_DRI_CALL(*driOperations, GetGPUDescriptorHandleForHeapStart);
    }

} // namespace odx::dri::d3d12::native
