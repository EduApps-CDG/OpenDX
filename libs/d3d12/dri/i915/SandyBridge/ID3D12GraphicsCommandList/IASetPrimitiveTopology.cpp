// OpenDX DRI stub generator SHA-256: 2d26e2eda299aa25b55c1f6de42e6eb4e4801498ac9cb8fb8271f54b26daccfb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::IASetPrimitiveTopology. */
void ID3D12GraphicsCommandListStub::IASetPrimitiveTopology(::ID3D12GraphicsCommandList& receiver, D3D_PRIMITIVE_TOPOLOGY stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_IASetPrimitiveTopology(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
