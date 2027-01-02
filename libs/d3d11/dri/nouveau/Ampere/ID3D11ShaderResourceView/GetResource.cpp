// OpenDX DRI stub generator SHA-256: db8b78d5ab42d295c3b1fcc8adf2feb6f0b6026ba5af5aec30c3599bf94b18ac
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11ShaderResourceView::GetResource to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11ShaderResourceViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
