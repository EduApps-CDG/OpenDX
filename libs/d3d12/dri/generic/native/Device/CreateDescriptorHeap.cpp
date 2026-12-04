#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateDescriptorHeap on the original native object state. */
HRESULT Device::nativeCreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC* desc, REFIID iid, void** output) {
        // Validate queue-visible heap types and constrain allocation sizes.
        if (!desc || !desc->NumDescriptors || desc->NumDescriptors > 1024 || desc->NodeMask > 1 ||
            (desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_RTV && desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_DSV &&
             desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV) ||
            (desc->Flags && (desc->Flags != D3D12_DESCRIPTOR_HEAP_FLAG_SHADER_VISIBLE ||
                            desc->Type != D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV))) return reject(output);
        return create<Heap>(iid, output, owner, *desc);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Allocates RTV, DSV or shader resource handles local to this device. */
HRESULT Device::CreateDescriptorHeap(const D3D12_DESCRIPTOR_HEAP_DESC* desc, REFIID iid, void** output) {
        return ODX_DRI_CALL(*driOperations, CreateDescriptorHeap, desc, iid, output);
    }

} // namespace odx::dri::d3d12::native
