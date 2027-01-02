// OpenDX DRI stub generator SHA-256: a79e910913de0f8e4ea1bfe57ab3ebe2bc8eebbeeffd0c796c1b791906474958
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11RenderTargetView::GetResource to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetResource(::ID3D11RenderTargetView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11RenderTargetViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::Gen12
