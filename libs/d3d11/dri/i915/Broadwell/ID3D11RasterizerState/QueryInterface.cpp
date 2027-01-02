// OpenDX DRI stub generator SHA-256: 4c00d71cc02e21ae0523ae725c052a33aa4002065c32bebefe9aa6339a615992
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11RasterizerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11RasterizerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Broadwell
