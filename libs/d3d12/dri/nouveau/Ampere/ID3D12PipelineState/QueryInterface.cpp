// OpenDX DRI stub generator SHA-256: a055e60d4bf29f4efc0524657bc1fa9db906d2398173f9aff027ec90273bd715
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12PipelineState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12PipelineStateStub::QueryInterface(::ID3D12PipelineState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12PipelineStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
