// OpenDX DRI stub generator SHA-256: d8760732296774d0258a8777e25aa98019f9270a27398342d6be4250c825f261
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11SamplerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::QueryInterface(::ID3D11SamplerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11SamplerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Gen12
