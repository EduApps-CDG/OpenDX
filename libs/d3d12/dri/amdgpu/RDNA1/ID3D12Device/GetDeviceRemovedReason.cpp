// OpenDX DRI stub generator SHA-256: 7f5be9fe82459f9e323ec18d65f0291a2d96ebabe9357a4330ec343b94a0b559
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
