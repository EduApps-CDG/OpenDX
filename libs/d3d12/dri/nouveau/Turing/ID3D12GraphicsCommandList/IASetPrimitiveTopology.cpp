// OpenDX DRI stub generator SHA-256: 103a06ff8dafb0c2f65ddca2febd7e1a66b02d11db75b7fd5cf3683dae6035b8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::IASetPrimitiveTopology. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::nouveau::Turing
