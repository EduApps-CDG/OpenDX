#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements SetGraphicsRootDescriptorTable on the original native object state. */
void List::nativeSetGraphicsRootDescriptorTable(UINT slot, D3D12_GPU_DESCRIPTOR_HANDLE handle) {
        // DXBC pixel sampling is supplied by t0 in root parameter one.
        if (!root || !heap || slot != 1 || handle.ptr < heap->start ||
            handle.ptr - heap->start >= heap->desc.NumDescriptors) { valid = false; return; }
        texture = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV);
        valid &= texture != nullptr;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Binds one SRV descriptor within the selected shader-visible heap. */
void List::SetGraphicsRootDescriptorTable(UINT slot, D3D12_GPU_DESCRIPTOR_HANDLE handle) {
        return ODX_DRI_CALL(*driOperations, SetGraphicsRootDescriptorTable, slot, handle);
    }

} // namespace odx::dri::d3d12::native
