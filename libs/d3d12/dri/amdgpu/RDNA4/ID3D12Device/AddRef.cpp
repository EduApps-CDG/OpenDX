// OpenDX DRI stub generator SHA-256: 526c4a61b0d3aa00b20bd7858b8c57b991a9662f7defdaab802a0f6639b29720
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
