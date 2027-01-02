// OpenDX DRI stub generator SHA-256: 6be706f7c23ce164fe21a7b40578deb14543b8d61eed0c614d83119d20e371cd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::DSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::DSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::XeHpg
