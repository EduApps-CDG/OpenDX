// OpenDX DRI stub generator SHA-256: 355714301e4f3cf7d02c6c2f33e5ed05981cb99199ac43857c1219d4192eeaec
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Texture2D::GetType. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::Gen12
