// OpenDX DRI stub generator SHA-256: ae185309dc82c6f1e510b5e12f21228adb14961e1dfbae657de9032f07f1fc76
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::RSSetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::xe::Xe2
