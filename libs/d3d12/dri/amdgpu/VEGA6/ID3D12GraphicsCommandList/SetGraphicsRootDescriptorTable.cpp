// OpenDX DRI stub generator SHA-256: 4747c6b83dbf96c409d2b90d6ae526e50fdd280859ed04fee8d4d0ed3e4b3a64
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRootDescriptorTable(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
