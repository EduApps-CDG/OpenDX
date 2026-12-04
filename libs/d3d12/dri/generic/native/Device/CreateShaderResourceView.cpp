#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateShaderResourceView on the original native object state. */
void Device::nativeCreateShaderResourceView(ID3D12Resource* source, const D3D12_SHADER_RESOURCE_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        auto* resource = get(source);
        // An SRV cannot refer to an absent texture or a subresource outside level zero.
        if (!resource || resource->texture.pixels.empty() || !desc || desc->Format != resource->desc.Format ||
            desc->ViewDimension != D3D12_SRV_DIMENSION_TEXTURE2D ||
            desc->Shader4ComponentMapping != D3D12_DEFAULT_SHADER_4_COMPONENT_MAPPING ||
            desc->Texture2D.MipLevels != 1 || desc->Texture2D.MostDetailedMip || desc->Texture2D.PlaneSlice ||
            desc->Texture2D.ResourceMinLODClamp != 0) {
            owner->fail("invalid shader resource view");
            return;
        }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_CBV_SRV_UAV, resource);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Writes the identity-swizzled SRV used by the sample pixel shader. */
void Device::CreateShaderResourceView(ID3D12Resource* source, const D3D12_SHADER_RESOURCE_VIEW_DESC* desc,
                                          D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        return ODX_DRI_CALL(*driOperations, CreateShaderResourceView, source, desc, handle);
    }

} // namespace odx::dri::d3d12::native
