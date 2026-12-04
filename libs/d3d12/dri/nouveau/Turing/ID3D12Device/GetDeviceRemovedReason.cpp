// OpenDX DRI stub generator SHA-256: dd62b083a5234ab4fcc1f448b54e5703bdfb6087f87e48331c42330a38101ef7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Device::GetDeviceRemovedReason. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
