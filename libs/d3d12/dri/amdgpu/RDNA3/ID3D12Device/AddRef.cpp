// OpenDX DRI stub generator SHA-256: fb64a172355c21b23bb48bbcb610fe3eb7d13d0effebc10da99ad2a914809216
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
