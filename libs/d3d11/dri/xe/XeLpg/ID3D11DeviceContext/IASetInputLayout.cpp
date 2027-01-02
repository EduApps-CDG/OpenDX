// OpenDX DRI stub generator SHA-256: a24ea9d0887f55370d77bf12e6528d10ef10e7b3e74f0150ef0cd49ed88a5a08
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::IASetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::xe::XeLpg
