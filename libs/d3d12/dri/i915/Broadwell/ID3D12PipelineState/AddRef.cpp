// OpenDX DRI stub generator SHA-256: 7f4b130fa81dcfdc3b7f0448c96ae990be8877ef2b5169cf1651f1dc4fadef07
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
