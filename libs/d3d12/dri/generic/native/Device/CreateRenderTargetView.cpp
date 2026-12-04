#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements CreateRenderTargetView on the original native object state. */
void Device::nativeCreateRenderTargetView(ID3D12Resource* source, const D3D12_RENDER_TARGET_VIEW_DESC* desc, D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        auto* resource = get(source);
        // Only the implicit BGRA8 view of a real renderer-backed surface is supported.
        if (!resource || !resource->target || desc) { owner->fail("invalid render target view"); return; }
        owner->bind(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV, resource);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Writes a render-target view of a DXGI backbuffer. */
void Device::CreateRenderTargetView(ID3D12Resource* source, const D3D12_RENDER_TARGET_VIEW_DESC* desc,
                                       D3D12_CPU_DESCRIPTOR_HANDLE handle) {
        return ODX_DRI_CALL(*driOperations, CreateRenderTargetView, source, desc, handle);
    }

} // namespace odx::dri::d3d12::native
