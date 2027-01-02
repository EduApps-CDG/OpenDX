// OpenDX DRI stub generator SHA-256: 7a6ab8a4105297c2e42ddf99a8a232e28066ea577467f1342959c9bd540fa52a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Buffer::GetType. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::Gen12
