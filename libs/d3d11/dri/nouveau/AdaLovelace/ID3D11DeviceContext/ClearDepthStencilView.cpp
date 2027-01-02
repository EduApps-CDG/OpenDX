// OpenDX DRI stub generator SHA-256: 4f86d11d6063fddf97f5910d71ab099d69c2950b95fd458b858741076d78cd01
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::ClearDepthStencilView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
