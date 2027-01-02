// OpenDX DRI stub generator SHA-256: 05e23a1d33b8580009c7cc534995ef816143ee787a5b65cef5445fc6b26d6466
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilView::Release. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
