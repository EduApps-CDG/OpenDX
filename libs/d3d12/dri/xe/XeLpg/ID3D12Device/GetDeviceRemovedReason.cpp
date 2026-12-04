// OpenDX DRI stub generator SHA-256: 386d3181482e190d55a201b6f03097db7bdb6bd45a82a5b5d3c3b9ff59cc5ede
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
