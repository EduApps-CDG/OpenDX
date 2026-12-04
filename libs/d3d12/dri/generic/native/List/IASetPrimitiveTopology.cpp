#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements IASetPrimitiveTopology on the original native object state. */
void List::nativeIASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY value) { topology = value; }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Sets the topology used by the subsequent draw. */
void List::IASetPrimitiveTopology(D3D_PRIMITIVE_TOPOLOGY value) {
        return ODX_DRI_CALL(*driOperations, IASetPrimitiveTopology, value);
    }

} // namespace odx::dri::d3d12::native
