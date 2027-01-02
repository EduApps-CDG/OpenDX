// OpenDX DRI stub generator SHA-256: 2383a3343de9fa3df538efd0d3faf043ef2a96804250ad63daec7cb52a8d4de7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::GetImmediateContext. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
