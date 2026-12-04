// OpenDX DRI stub generator SHA-256: f42939c8a365c56817551c8e9274d4d939702ef3bf580206b5f7503cf8b2c39f
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
