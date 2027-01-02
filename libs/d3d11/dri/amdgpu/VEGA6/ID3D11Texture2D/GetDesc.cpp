// OpenDX DRI stub generator SHA-256: c58a7c702a6de51e926c0cdf9709968789f89fc81deafdd54351c94363180f00
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Texture2D::GetDesc. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
