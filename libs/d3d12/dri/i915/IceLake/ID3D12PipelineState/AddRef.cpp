// OpenDX DRI stub generator SHA-256: c74b2f8562f4801c14bcd5aeef7be7310236e8341f597cc66fd870f370e41c4e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
