// OpenDX DRI stub generator SHA-256: 6dc0aea1c523ebdd2f93f500340513940fd574a6750aa7781a0bcfc61ac89d1c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetResource. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Turing
