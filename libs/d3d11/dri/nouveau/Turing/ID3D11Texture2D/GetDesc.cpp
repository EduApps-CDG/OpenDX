// OpenDX DRI stub generator SHA-256: 2b1bd713da0c3b4fba9a84171012cdf1ce0b0cd56987668524d47761c133d863
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Texture2D::GetDesc. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::nouveau::Turing
