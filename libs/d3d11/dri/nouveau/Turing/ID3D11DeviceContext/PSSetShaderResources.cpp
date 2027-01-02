// OpenDX DRI stub generator SHA-256: 4d108ac3e9e177182912db5414979272302e446d9c8522cd2824d57dccad99b2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetShaderResources. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Turing
