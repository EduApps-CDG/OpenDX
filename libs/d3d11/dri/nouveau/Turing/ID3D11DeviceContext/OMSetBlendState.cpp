// OpenDX DRI stub generator SHA-256: 2f001d460304dd63b781053a78dcc05982c1b041af0fa2eb3dd33f9c51fe5c41
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetBlendState. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::nouveau::Turing
