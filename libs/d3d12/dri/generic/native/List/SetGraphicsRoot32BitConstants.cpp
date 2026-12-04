#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements SetGraphicsRoot32BitConstants on the original native object state. */
void List::nativeSetGraphicsRoot32BitConstants(UINT slot, UINT count, const void* values, UINT offset) {
        // Only the 16 DWORDs of root parameter zero are supported.
        if (!root || slot || !values || offset > 16 || count > 16 - offset) { valid = false; return; }
        std::memcpy(reinterpret_cast<unsigned char*>(constants.data()) + offset * 4, values, count * 4);
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Copies caller-owned DWORDs into the graphics root parameters. */
void List::SetGraphicsRoot32BitConstants(UINT slot, UINT count, const void* values, UINT offset) {
        return ODX_DRI_CALL(*driOperations, SetGraphicsRoot32BitConstants, slot, count, values, offset);
    }

} // namespace odx::dri::d3d12::native
