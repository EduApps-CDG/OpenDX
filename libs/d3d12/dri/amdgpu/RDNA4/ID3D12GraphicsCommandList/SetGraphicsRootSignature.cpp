// OpenDX DRI stub generator SHA-256: 13197de980d8263adf9a8bd6cd55b8f896619532e97389bc97b674932fdde982
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
