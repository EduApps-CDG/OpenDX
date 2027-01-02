// OpenDX DRI stub generator SHA-256: 30f558b2ef65927afbef54fcb5cb6387145cc2e494024af2b4a4e635a37abea1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::VSSetShader. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
