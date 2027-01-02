// OpenDX DRI stub generator SHA-256: a0999636789a0cb5ab7c8fc00647aa34d8dbcb1313458672ac23d7475ca0c18d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DepthStencilView::GetResource to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DepthStencilViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
