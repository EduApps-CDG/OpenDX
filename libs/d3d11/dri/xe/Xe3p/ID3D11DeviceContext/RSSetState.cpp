// OpenDX DRI stub generator SHA-256: 76ffc495ac30029a3686694cc4c55cc8824bc2a953e1b8923473d3b25d96e126
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::RSSetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::xe::Xe3p
