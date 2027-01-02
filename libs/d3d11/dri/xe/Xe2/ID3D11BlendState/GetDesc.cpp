// OpenDX DRI stub generator SHA-256: 3a5cb1139159cce71bd564d74c7f43c268cfa310e28486792a72afa7a0114478
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11BlendState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11BlendStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Xe2
