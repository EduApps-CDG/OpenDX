// OpenDX DRI stub generator SHA-256: 5610e0756f11c6bc84f194a32120104532d832bed596b91a1c45d379a51fcd62
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetShaderResources. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
