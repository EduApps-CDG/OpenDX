// OpenDX DRI stub generator SHA-256: 9ca3b7c739b53990c9105f4344a01bf2890f2a1925ee6c2f46829f99f5ac4099
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::IASetPrimitiveTopology. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
