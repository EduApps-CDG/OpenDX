#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements SetDescriptorHeaps on the original native object state. */
void List::nativeSetDescriptorHeaps(UINT count, ID3D12DescriptorHeap* const* heaps) {
        heap = count == 1 && heaps ? dynamic_cast<Heap*>(heaps[0]) : nullptr;
        valid &= heap && heap->owner == owner && heap->desc.Type == D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV &&
                 heap->desc.Flags == D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE;
        texture = nullptr;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Selects the shader-visible SRV heap. */
void List::SetDescriptorHeaps(UINT count, ID3D12DescriptorHeap* const* heaps) {
        return ODX_DRI_CALL(*driOperations, SetDescriptorHeaps, count, heaps);
    }

} // namespace odx::dri::d3d12::native
