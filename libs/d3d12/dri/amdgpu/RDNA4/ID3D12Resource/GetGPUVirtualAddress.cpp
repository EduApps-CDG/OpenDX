// OpenDX DRI stub generator SHA-256: 518f2cfb3f00d52bc28dd968255d95aa1cc89cc74dcc8b69f56ee593e4086a1e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12ResourceStub::GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
