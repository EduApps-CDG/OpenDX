// OpenDX DRI stub generator SHA-256: c5b13f71d6308aeac7fe9129b8fc719684bb3649a8dae15c2c9e079e1c52f14d
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
