// OpenDX DRI stub generator SHA-256: 8f79e0f84527dabbb9da328596caf8b4d634f4c37bde475caef4bd9c0b043f27
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Device::GetDeviceRemovedReason. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
