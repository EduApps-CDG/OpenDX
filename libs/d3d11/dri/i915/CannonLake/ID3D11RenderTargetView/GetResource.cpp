// OpenDX DRI stub generator SHA-256: 6fd9cbf48538b42e6f9f3b8b8e00e335c4c57fd16785dc41a3ddfeaf8cf2c81b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RenderTargetView::GetResource to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11RenderTargetViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::CannonLake
