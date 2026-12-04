#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateDepthStencilView on the original native object state. */
void Device::nativeCreateDepthStencilView(ID3D12Resource* source, const D3D12_DEPTH_STENCIL_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        auto* resource = get(source);
        // Stencil view customization is outside the depth-only rendering path.
        if (!resource || resource->desc.Format != DXGI_FORMAT_D24_UNORM_S8_UINT || desc) {
            owner->fail("invalid depth stencil view");
            return;
        }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV, resource);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Writes the implicit D24 depth view. */
void Device::CreateDepthStencilView(ID3D12Resource* source, const D3D12_DEPTH_STENCIL_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        return ODX_DRI_CALL(*driOperations, CreateDepthStencilView, source, desc, handle);
    }

} // namespace odx::dri::d3d12::native
