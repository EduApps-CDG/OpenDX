// OpenDX DRI stub generator SHA-256: 96687c72507269b56b5ae7c0055ac400ede58e5f4a0b8c29e96dc001992eff66
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::IAGetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::IAGetInputLayout(receiver, ppInputLayout);
}

} // namespace odx::dri::d3d11::xe::XeLpg
