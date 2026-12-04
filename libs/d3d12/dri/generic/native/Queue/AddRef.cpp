#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements AddRef on the original native object state. */
ULONG Queue::nativeAddRef() { return Object::nativeAddRef(); }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Retains both interface views of the same queue. */
ULONG Queue::AddRef() {
        return ODX_DRI_CALL(*driOperations, AddRef);
    }

} // namespace odx::dri::d3d12::native
