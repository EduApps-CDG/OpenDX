// OpenDX DRI stub generator SHA-256: e99967abf1bc80f36eeb8ae93262f9e4208eccb0b15fa97ac016edc2c0d01634
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11RenderTargetView::GetResource to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11RenderTargetViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
