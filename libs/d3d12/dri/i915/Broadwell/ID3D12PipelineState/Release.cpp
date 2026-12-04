// OpenDX DRI stub generator SHA-256: 2c71565415d4d6d4230ac80b4a829a765d2c7496d35eb3d38fbb5e9683c5382c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
