// OpenDX DRI stub generator SHA-256: 889c844524a2d8044aeb9f91f499b17b58ca49b5ac9a77aa8de02ee73abbda83
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
