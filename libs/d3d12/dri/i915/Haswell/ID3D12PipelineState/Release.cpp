// OpenDX DRI stub generator SHA-256: fbff632ec99c221bad9796fd5dc5e2a68785115138e3e50ed91097436460991e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
