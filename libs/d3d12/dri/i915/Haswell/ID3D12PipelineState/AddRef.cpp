// OpenDX DRI stub generator SHA-256: 62ca3561ef2d5bda6ed5301786553ed9b0b02d90aa17d99b9e29a9894336ea23
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
