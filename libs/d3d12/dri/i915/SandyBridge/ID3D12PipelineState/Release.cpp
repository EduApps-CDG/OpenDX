// OpenDX DRI stub generator SHA-256: efaee1f982052c3f930af10f4c68b340e650aa224e129cd773bd87b694877f30
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12PipelineState::Release. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12PipelineState_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
