// OpenDX DRI stub generator SHA-256: 2749ddea5a94136c399272b8fdb27de3eb525cf97a5e3a868fecf9be538030d1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::GetType. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetType(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
