// OpenDX DRI stub generator SHA-256: 5aea2e65d7ef4dbf096f8b50a0319b8dfa86e787bf59ac4a1774959925e3c970
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetBlendState. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::xe::Gen12
