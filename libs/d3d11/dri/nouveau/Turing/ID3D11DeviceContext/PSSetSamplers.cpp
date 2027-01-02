// OpenDX DRI stub generator SHA-256: 1db2e0c062b0af685249d96253c674868d371bc5bd52cc2f2a95af1722b97998
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetSamplers. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::nouveau::Turing
