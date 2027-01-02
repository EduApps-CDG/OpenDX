// OpenDX DRI stub generator SHA-256: e13ce65eaa25d47849730fcc2d7a507d688c856d99de0119539506af96cb646c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::Release. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
