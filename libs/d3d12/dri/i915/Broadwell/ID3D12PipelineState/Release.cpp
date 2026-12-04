// OpenDX DRI stub generator SHA-256: af8b1e9794525ff7105d9ecdfd30c41f3312e7aa533992343551499a3b90f345
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
