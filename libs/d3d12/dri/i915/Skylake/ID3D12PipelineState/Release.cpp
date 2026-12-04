// OpenDX DRI stub generator SHA-256: 3393cbd60a31e1f3f19fb7e632a9297eeda5a6b5820407d98538b14ca1ec7098
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
