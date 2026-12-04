// OpenDX DRI stub generator SHA-256: 65259d1c8e7c6592a9cfacf0432e750a0729923a7f134459458c3030107693e5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
