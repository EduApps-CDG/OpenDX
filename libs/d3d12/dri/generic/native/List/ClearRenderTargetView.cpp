#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements ClearRenderTargetView on the original native object state. */
void List::nativeClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE handle, const float color[4],
                                            UINT rects, const D3D12_RECT*) {
        auto* resource = owner->view(handle.ptr, D3D12_DESCRIPTOR_HEAP_TYPE_RTV);
        // The shared Xe backend takes full attachment clears.
        if (!resource || !color || rects || !std::all_of(color, color + 4, [](float c) { return std::isfinite(c); })) {
            valid = false;
            return;
        }
        record(Clear{resource, nullptr, true, false, packColor(color), 1});
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Records an opaque, full color clear. */
void List::ClearRenderTargetView(D3D12_CPU_DESCRIPTOR_HANDLE handle, const float color[4],
                                      UINT rects, const D3D12_RECT* rectangles) {
        return ODX_DRI_CALL(*driOperations, ClearRenderTargetView, handle, color, rects, rectangles);
    }

} // namespace odx::dri::d3d12::native
