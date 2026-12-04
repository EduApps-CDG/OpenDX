// OpenDX DRI stub generator SHA-256: c6d309d556eeb502a0d88d58b82f6dcd6539e9fafeb690aafd20cfad50536774
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::IASetPrimitiveTopology. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Gen12
