// OpenDX DRI stub generator SHA-256: ab2cafdfad340dfd57d97395d49405be4abc55995c35b777fe1ff62ecf9b961c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12PipelineState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12PipelineStateStub::QueryInterface(::ID3D12PipelineState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12PipelineStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
