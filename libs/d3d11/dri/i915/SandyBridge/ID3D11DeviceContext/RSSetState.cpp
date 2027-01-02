// OpenDX DRI stub generator SHA-256: 25ee99e4866f1f552dab112f54cfa46c1c99e1eadca7c1f22257fb348964838f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetState. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
