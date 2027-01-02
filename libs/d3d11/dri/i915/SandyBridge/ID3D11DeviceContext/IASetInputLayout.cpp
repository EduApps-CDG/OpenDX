// OpenDX DRI stub generator SHA-256: 702476c34f6c648431b2f5803c6cfdd1647a01ff8295daebca6a0d54b2cddead
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetInputLayout. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
