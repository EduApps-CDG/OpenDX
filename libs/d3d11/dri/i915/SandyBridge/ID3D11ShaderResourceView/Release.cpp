// OpenDX DRI stub generator SHA-256: 00483e2581cc0f4915f34214c1f54ec7f881fb1a8382bde073305aef203031b7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11ShaderResourceView::Release. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11ShaderResourceView_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
