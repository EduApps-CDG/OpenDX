// OpenDX DRI stub generator SHA-256: ab57cf39673df240c58823ca58fc90a087a5e2b547bfda4cacac408e4dd4df16
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Texture2D::GetType. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::Turing
