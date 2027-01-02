// OpenDX DRI stub generator SHA-256: 22da9ec8976c73419683d4888d4c22df76e9b2c1c846054a40558baf324c6669
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::GenerateMips to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::GenerateMips(receiver, pShaderResourceView);
}

} // namespace odx::dri::d3d11::xe::XeHpc
