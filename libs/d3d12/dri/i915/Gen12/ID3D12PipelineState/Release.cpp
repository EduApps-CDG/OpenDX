// OpenDX DRI stub generator SHA-256: 78cb8b67fa3f077446844b42f0a2114f96b5899595a4f12d5ff4b3765981f6c3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
