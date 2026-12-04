// OpenDX DRI stub generator SHA-256: e4033059f56c7d0273d5fda476dc3ffdd55bf78679d7c0e52810eeabd7f65238
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
