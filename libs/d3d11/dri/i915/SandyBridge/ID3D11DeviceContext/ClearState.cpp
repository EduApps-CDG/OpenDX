// OpenDX DRI stub generator SHA-256: 35fec56746dc994639292a6a3ea44b1451da019a53aa8cb4b2228169cf241681
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearState. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearState(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
