#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Unmap on the original native object state. */
void Resource::nativeUnmap(UINT argument0, const D3D12_RANGE* argument1) {}

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Upload buffers remain coherently mapped for their full lifetime. */
void Resource::Unmap(UINT argument0, const D3D12_RANGE* argument1) {
        return ODX_DRI_CALL(*driOperations, Unmap, argument0, argument1);
    }

} // namespace odx::dri::d3d12::native
