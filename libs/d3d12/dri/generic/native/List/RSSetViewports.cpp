#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements RSSetViewports on the original native object state. */
void List::nativeRSSetViewports(UINT count, const D3D12_VIEWPORT* view) {
        // Multi-viewport draws are not implemented in this initial path.
        if (count != 1 || !view) { valid = false; return; }
        viewport = *view;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Captures the pipeline's viewport. */
void List::RSSetViewports(UINT count, const D3D12_VIEWPORT* view) {
        return ODX_DRI_CALL(*driOperations, RSSetViewports, count, view);
    }

} // namespace odx::dri::d3d12::native
