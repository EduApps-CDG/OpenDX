// OpenDX DRI stub generator SHA-256: f9dee7ede8ec6706ef616777a919b4705bd89e57510bfc427e37ad42e28964eb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetDepthStencilState. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
