// OpenDX DRI stub generator SHA-256: 330d40c9d65afe5639c311df117116063e59b529f70933592da6199dee4446c6
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
