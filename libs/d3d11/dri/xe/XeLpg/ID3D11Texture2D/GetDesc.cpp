// OpenDX DRI stub generator SHA-256: 2b3bb8426328168b4120de1acabcf8f48c5d08d5ad841fa93a3741f80c89c581
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Texture2D::GetDesc to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11Texture2DStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::XeLpg
