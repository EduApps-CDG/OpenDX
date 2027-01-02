// OpenDX DRI stub generator SHA-256: b14cd148fc64b1476970449ce002fda52cc1378cc3fbf859f723c662f0490432
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetShaderResources. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::xe::Gen12
