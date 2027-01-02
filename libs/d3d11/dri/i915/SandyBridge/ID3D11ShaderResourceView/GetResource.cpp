// OpenDX DRI stub generator SHA-256: 184232d03f0bace545b9d927057452a7caca445706f1f53bdc1856bc7c67fec1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11ShaderResourceView::GetResource. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
