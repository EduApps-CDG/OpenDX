// OpenDX DRI stub generator SHA-256: 7dac63b5a4868d591b6533b2b2a32b012c79feea1f95a908dee9e40e51d6d81a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
