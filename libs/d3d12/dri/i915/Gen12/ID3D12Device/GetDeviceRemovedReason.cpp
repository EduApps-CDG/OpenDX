// OpenDX DRI stub generator SHA-256: 55af13c869df9d92753b35c0e9bc045cf18a25c9aa9a095fb8a29b2e08ef423c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
