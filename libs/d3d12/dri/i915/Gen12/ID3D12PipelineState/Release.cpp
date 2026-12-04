// OpenDX DRI stub generator SHA-256: d9ed0a98152ab4595665ecb1d750bf3871d4c42aed3f0301031d5b3e0f347d91
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
