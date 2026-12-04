// OpenDX DRI stub generator SHA-256: 80383b044aef840024a5853f717d5f13a04f621a9b8958d7bae79f41212eeb8d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRootDescriptorTable(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
