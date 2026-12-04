// OpenDX DRI stub generator SHA-256: 1c13cf704ce58c0f283d5ac7bc80b6a6975e7ea9fd234f3837595f162122c9e5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
