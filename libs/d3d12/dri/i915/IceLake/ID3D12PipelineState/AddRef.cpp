// OpenDX DRI stub generator SHA-256: aea84daa5091af34d25a65fc50b643128bd875bde7e33b29854dee2af6961422
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12PipelineStateStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
