// OpenDX DRI stub generator SHA-256: fbb27caef38ebe7866aa5e5ae8efc82c1c6ee6e28f9e6058f896ec075431aa66
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GenerateMips to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GenerateMips(receiver, pShaderResourceView);
}

} // namespace odx::dri::d3d11::xe::XeLpg
