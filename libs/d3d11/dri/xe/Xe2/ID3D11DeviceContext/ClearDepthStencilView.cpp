// OpenDX DRI stub generator SHA-256: 97397be7ac932c58ec56fd254e814ef3db455a837889dc768ad3e8ec986f8dfe
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::ClearDepthStencilView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::xe::Xe2
