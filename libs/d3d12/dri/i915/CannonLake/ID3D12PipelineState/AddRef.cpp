// OpenDX DRI stub generator SHA-256: dd0c264e5d704b14607d9c8754583d10e5596d02d9b26e4b7eb46b85492cdd93
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
