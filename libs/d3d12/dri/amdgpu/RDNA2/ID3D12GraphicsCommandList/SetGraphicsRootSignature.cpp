// OpenDX DRI stub generator SHA-256: 5c6bd0addf576e96348bba93bc1f24d9391fd3902e13dc214c0b88c0ac79c2f5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRootSignature. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootSignature(::ID3D12GraphicsCommandList& receiver, ID3D12RootSignature * stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRootSignature(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
