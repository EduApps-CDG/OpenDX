// OpenDX DRI stub generator SHA-256: 28413504ba52ece09a667befc602828b7ce286910deabcb6d5dd7f0903065dca
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetDepthStencilState. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::nouveau::Turing
