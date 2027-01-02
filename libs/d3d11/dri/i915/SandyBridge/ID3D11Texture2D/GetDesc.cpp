// OpenDX DRI stub generator SHA-256: dc5ae3fe96574ce5117eb3cd7309d8380dde8f413eba4b7617532fe776cc72ef
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Texture2D::GetDesc. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
