// OpenDX DRI stub generator SHA-256: a8cbcea49ca76c1a21c269e7a82b82293b6c5191ee21a6cc4eff721b327179a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::odx::dri::NativeCall<D3D12_GPU_VIRTUAL_ADDRESS> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12ResourceStub::GetGPUVirtualAddress(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
