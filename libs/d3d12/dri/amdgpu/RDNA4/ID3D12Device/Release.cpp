// OpenDX DRI stub generator SHA-256: 755173f82fb8ce70010ff3c6fe9dcd6a2c00824eeb83a1058acd6da92fddb3a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
