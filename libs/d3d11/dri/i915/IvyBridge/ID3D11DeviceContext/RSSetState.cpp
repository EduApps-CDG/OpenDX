// OpenDX DRI stub generator SHA-256: 50195cc10958aa8b0163385e90a6b2866b5969d9f27bf3fc3ea8a1915ea786cc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::RSSetState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
