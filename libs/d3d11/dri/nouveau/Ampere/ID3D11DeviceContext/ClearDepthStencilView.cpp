// OpenDX DRI stub generator SHA-256: d00d70399316d4f229431893dfb69c64ccfff91a9d34cfcc4cea85b147ada9f4
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::ClearDepthStencilView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
