// OpenDX DRI stub generator SHA-256: 379b7d3056792a98c16082daec03622ca7a93936539dc5884c2a4b83d466efca
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
