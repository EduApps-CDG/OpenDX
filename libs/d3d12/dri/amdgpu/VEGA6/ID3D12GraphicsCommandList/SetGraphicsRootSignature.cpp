// OpenDX DRI stub generator SHA-256: a2814ca4429e81cda6c10b01c73c2ce1cd1010a9f0c7762a4c60dcd92f780f22
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRootSignature. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
