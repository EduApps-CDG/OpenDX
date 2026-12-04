#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements OMSetRenderTargets on the original native object state. */
void List::nativeOMSetRenderTargets(UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE* color, BOOL argument2, const D3D12_CPU_DESCRIPTOR_HANDLE* z) {
        rt = count == 1 && color ? owner->view(color->ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV) : nullptr;
        depth = z ? owner->view(z->ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV) : nullptr;
        valid &= rt && depth;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Binds one current color buffer and one full depth surface. */
void List::OMSetRenderTargets(UINT count, const D3D12_CPU_DESCRIPTOR_HANDLE* color, BOOL argument2, const D3D12_CPU_DESCRIPTOR_HANDLE* z) {
        return ODX_DRI_CALL(*driOperations, OMSetRenderTargets, count, color, argument2, z);
    }

} // namespace odx::dri::d3d12::native
