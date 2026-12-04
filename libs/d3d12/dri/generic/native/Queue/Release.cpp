#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements Release on the original native object state. */
ULONG Queue::nativeRelease() { return Object::nativeRelease(); }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Releases either interface view through the same reference count. */
ULONG Queue::Release() {
        return ODX_DRI_CALL(*driOperations, Release);
    }

} // namespace odx::dri::d3d12::native
