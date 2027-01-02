// OpenDX DRI stub generator SHA-256: 057dd9ed9e75b0a40c8a8f433338f8fb7bb6f88ff54ea40e0bc5b22f036e2275
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Texture2D::GetDesc to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11Texture2DStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
