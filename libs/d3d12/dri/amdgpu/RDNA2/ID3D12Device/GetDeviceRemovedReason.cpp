// OpenDX DRI stub generator SHA-256: 29b82c32d72822c2f3d23d9d0722aaee4414b325910f642f9f32805cd864f178
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::GetDeviceRemovedReason. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
