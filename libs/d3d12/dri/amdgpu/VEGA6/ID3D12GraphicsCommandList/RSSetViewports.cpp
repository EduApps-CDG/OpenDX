// OpenDX DRI stub generator SHA-256: ce1d65068e54d58808d26410359dc491da396e47d5e3a1678941739250019ece
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::RSSetViewports. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
