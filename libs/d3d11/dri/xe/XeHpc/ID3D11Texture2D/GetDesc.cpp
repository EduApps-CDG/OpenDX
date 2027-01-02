// OpenDX DRI stub generator SHA-256: 474863fc2fece1100bf1469eb460ee0967c5dc6dbe5007f67d479d00d1f14bfe
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Texture2D::GetDesc to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11Texture2DStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeHpc
