// OpenDX DRI stub generator SHA-256: d3e5e4531c336ca194d8393017724bf03f81116add3065fe21a9e8810b6c6c0d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::IAGetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::IAGetInputLayout(receiver, ppInputLayout);
}

} // namespace odx::dri::d3d11::xe::Xe2
