// OpenDX DRI stub generator SHA-256: 2cf8657660185c87d5cc5b858ab80df66b3238cefec7e6c48f768b7f5e0bcec8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::IASetPrimitiveTopology. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
