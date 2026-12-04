// OpenDX DRI stub generator SHA-256: 5b0914fdcb71b5b4f2605c600f37123c3b7085cd315a94c491aeb8f5dd8be973
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12GraphicsCommandList::SetGraphicsRootSignature to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
