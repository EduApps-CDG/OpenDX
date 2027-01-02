// OpenDX DRI stub generator SHA-256: 4e12eefdc3dc4c703b5bd0ff3f3359b6f2c48cbc692116a66daf545f29e9a03c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::PSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::PSGetShader(receiver, ppPixelShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeHpc
