// OpenDX DRI stub generator SHA-256: f4ce6b104a9df10a629eb36655dd19ee4ede067d93611762ac537d6f1d8db0e6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
