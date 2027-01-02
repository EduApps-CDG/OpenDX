// OpenDX DRI stub generator SHA-256: 54320d41031b6c680b9b9e9d099b7ea18be5be66735d1a3466e6428deb4c6652
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11View::GetResource. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
