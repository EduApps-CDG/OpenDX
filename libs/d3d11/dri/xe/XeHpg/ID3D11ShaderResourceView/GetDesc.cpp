// OpenDX DRI stub generator SHA-256: fcd6be2730693c911b8ae65be73cf829b18887d207cac50eeda8c0dfd9dbad00
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11ShaderResourceView::GetDesc to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11ShaderResourceViewStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeHpg
