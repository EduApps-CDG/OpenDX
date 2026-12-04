// OpenDX DRI stub generator SHA-256: 816797b9aa1a3f40351968ff417c1d80ebdb4b3d74a068e115e5c06d2aad1ea2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::RSSetViewports. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
