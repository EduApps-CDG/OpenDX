// OpenDX DRI stub generator SHA-256: 14ed0b2039530d5f39ed21b71e74e14509dd3b562c84f52a6cfe5b77ed72a8df
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::RSGetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::RSGetState(receiver, ppRasterizerState);
}

} // namespace odx::dri::d3d11::xe::Xe2
