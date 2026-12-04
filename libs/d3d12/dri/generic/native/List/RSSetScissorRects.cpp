#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements RSSetScissorRects on the original native object state. */
void List::nativeRSSetScissorRects(UINT count, const D3D12_RECT* rect) {
        // The renderer validates this extent before executing the draw.
        if (count != 1 || !rect) { valid = false; return; }
        scissor = *rect;
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Captures a single scissor rectangle. */
void List::RSSetScissorRects(UINT count, const D3D12_RECT* rect) {
        return ODX_DRI_CALL(*driOperations, RSSetScissorRects, count, rect);
    }

} // namespace odx::dri::d3d12::native
