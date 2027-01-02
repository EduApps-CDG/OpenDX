// OpenDX DRI stub generator SHA-256: cb93ea3f2223e3a2bdfa2e3e7f475b901e825d0bb9ef5e29bec75bc8ee9bfe49
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11BlendState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11BlendStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
