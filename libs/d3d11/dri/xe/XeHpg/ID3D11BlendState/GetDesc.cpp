// OpenDX DRI stub generator SHA-256: e29abb444c6c1f759bdf5c800f25afb66a881742374a4d710517bcf3384d71a9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11BlendState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11BlendStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeHpg
