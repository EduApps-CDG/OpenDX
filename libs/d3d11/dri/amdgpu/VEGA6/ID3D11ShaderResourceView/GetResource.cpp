// OpenDX DRI stub generator SHA-256: 7708d79237fcaad59966d34adb1155199c50e5468badc40b35bea7ffdcf9c212
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetResource. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
