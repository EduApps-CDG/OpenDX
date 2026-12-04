// OpenDX DRI stub generator SHA-256: 605798325e6ddeb45e42b582a3884a53adf5c136080906ea3c5a44cfe712e1c4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
