// OpenDX DRI stub generator SHA-256: e96cf11b140cad58eab43492e9bd2d5ee50ea6766eec61eed2eb46710fe9d3d3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Texture2D::GetDesc. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::xe::Gen12
