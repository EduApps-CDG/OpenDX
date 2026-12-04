// OpenDX DRI stub generator SHA-256: 9638dcb1c87f539683796a1773165cc810fdcf91b2c0d1d2d0c247753d354494
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
