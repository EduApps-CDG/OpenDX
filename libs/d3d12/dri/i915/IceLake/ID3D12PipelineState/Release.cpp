// OpenDX DRI stub generator SHA-256: 0ed10fdf900ff471191fbbe82776f93883b869018374e806b375631bd084cc3e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
