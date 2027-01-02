// OpenDX DRI stub generator SHA-256: d4edba6951917563f902797dfb64802fc03f6f371d335ec6ad7b6305efadf663
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::PSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::PSSetShader(receiver, pPixelShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeLpg
