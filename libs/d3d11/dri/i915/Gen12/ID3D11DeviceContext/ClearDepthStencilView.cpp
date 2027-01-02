// OpenDX DRI stub generator SHA-256: 35b1232e7017ea43ee60b9458da592a94c718c4a240b47d026b654b82c1ed75c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::ClearDepthStencilView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::i915::Gen12
