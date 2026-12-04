// OpenDX DRI stub generator SHA-256: f53883025e6d2838bab88838934c7c176f0857d2c3288a3a483733febf9ab64f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Device::GetDeviceRemovedReason. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
