// OpenDX DRI stub generator SHA-256: 7e701bdba667af70fd0669c4a57681d62286d345ef76d39ceb59cdb83c470635
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
