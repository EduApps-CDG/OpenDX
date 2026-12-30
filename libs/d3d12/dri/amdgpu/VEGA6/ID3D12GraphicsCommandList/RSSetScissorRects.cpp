// OpenDX DRI stub generator SHA-256: d34f87f29d009d7cb0071deda3cac6ea70c73bcff386ddefdb5aa8e6c843e547
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::RSSetScissorRects. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_RSSetScissorRects(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
