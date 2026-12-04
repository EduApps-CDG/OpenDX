// OpenDX DRI stub generator SHA-256: 244e61ab2a3c09886bc50151ec60e8b465c9f26e64302d8a2c3968a1bd28bb07
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
