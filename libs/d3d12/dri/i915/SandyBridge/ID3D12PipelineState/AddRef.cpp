// OpenDX DRI stub generator SHA-256: eb1ae5503f139d9a7c59c4b1f7de4b610d6e9a67515cc8f58b937203601815cd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12PipelineState::AddRef. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
