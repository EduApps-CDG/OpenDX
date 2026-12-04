// OpenDX DRI stub generator SHA-256: 033bea9053dac16a0dea81653a58f65e98e67a77729a525af8fbc6a6c242bd77
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
