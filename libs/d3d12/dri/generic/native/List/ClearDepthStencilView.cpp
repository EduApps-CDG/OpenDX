#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements ClearDepthStencilView on the original native object state. */
void List::nativeClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE handle, D3D12_CLEAR_FLAGS flags, float z, UINT8 argument3, UINT rects, const D3D12_RECT* argument5) {
        auto* resource = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_DSV);
        // The initial pipeline uses D24 depth, with no stencil writes.
        if (!rt || !resource || flags != D3D12_CLEAR_FLAG_DEPTH || !(z >= 0 && z <= 1) || rects) {
            valid = false;
            return;
        }
        auto* previous = commands.empty() ? nullptr : std::get_if<Clear>(&commands.back());
        // Joining adjacent clears lets the renderer preserve its dirty-region optimization.
        if (recording && previous && previous->color == rt && !previous->clearDepth) {
            previous->depth = resource;
            previous->clearDepth = true;
            previous->z = z;
            return;
        }
        record(Clear{rt, resource, false, true, 0, z});
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Combines adjacent color and depth clears for the bound surface. */
void List::ClearDepthStencilView(D3D12_CPU_DESCRIPTOR_HANDLE handle, D3D12_CLEAR_FLAGS flags, float z, UINT8 argument3, UINT rects, const D3D12_RECT* argument5) {
        return ODX_DRI_CALL(*driOperations, ClearDepthStencilView, handle, flags, z, argument3, rects, argument5);
    }

} // namespace odx::dri::d3d12::native
