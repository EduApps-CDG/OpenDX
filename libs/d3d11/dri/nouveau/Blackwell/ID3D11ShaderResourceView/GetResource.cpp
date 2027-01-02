// OpenDX DRI stub generator SHA-256: 4ad2173fea7f0b1732ad5523915e80516fb3dc67b17e1d938496cd6c1ff02d90
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11ShaderResourceView::GetResource to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ShaderResourceViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
