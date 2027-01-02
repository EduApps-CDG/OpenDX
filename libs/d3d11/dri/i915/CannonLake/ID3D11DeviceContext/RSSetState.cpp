// OpenDX DRI stub generator SHA-256: 7145d2189122a17aeb9a7cfb069911aeb46df5c69beebfd96c18546949249b39
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::RSSetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::i915::CannonLake
