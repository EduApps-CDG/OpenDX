// OpenDX DRI stub generator SHA-256: b2a16756ab86f6e3d5b2e70b010c687b852b700a34ac309b6d0ff0e4e40f2e12
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::IASetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::xe::XeHpc
