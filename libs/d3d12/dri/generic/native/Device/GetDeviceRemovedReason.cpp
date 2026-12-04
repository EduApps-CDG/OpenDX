#include "../detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Implements GetDeviceRemovedReason on the original native object state. */
HRESULT Device::nativeGetDeviceRemovedReason() { return owner->error; }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Reports execution and fence failure recorded on this device. */
HRESULT Device::GetDeviceRemovedReason() {
        return ODX_DRI_CALL(*driOperations, GetDeviceRemovedReason);
    }

} // namespace odx::dri::d3d12::native
