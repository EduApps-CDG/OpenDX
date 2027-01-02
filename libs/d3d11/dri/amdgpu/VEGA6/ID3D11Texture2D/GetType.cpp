// OpenDX DRI stub generator SHA-256: 35cc7dead8e17f07c13a79e869e95362e549507c6aca1d0b1e5b724598607d19
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Texture2D::GetType. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
