// OpenDX DRI stub generator SHA-256: 5a6f9ad5cad4b2da7b97098059c53dd87d3fbe6982e623a6b7df1ef06fcaf3d7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DepthStencilView::GetResource to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DepthStencilViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::CannonLake
