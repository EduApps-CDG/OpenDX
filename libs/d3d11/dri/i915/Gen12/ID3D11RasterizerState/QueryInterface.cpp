// OpenDX DRI stub generator SHA-256: e838f9ccc6fba34da0336aec8b0db40ae52412b25775d51c6182cc82b5485b63
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11RasterizerState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::QueryInterface(::ID3D11RasterizerState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11RasterizerStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::Gen12
