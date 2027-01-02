// OpenDX DRI stub generator SHA-256: 2eeedc074d5b44f92eb251a9facea1a59641e1484031ce6b296a8700af4e2ac7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetShader. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetShader(receiver, pPixelShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
