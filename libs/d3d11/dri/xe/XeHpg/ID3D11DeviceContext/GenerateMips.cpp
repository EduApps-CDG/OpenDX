// OpenDX DRI stub generator SHA-256: c1f6399799e12b0ae0e506186b3fd77eb631793b194c5a138453e30002d8b254
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::GenerateMips to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::GenerateMips(receiver, pShaderResourceView);
}

} // namespace odx::dri::d3d11::xe::XeHpg
