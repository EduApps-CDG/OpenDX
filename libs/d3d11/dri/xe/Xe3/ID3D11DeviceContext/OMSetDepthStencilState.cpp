// OpenDX DRI stub generator SHA-256: f7cb477994aea41694c38f02df143c70644db0a7d42adb247097d739940b02ec
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::OMSetDepthStencilState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::xe::Xe3
