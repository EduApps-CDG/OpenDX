// OpenDX DRI stub generator SHA-256: bb7a1238a75253d4a919df3f5008d8f6f24fa88d83f95f2cd6140d413d026495
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Resource::GetGPUVirtualAddress. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Resource_GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
