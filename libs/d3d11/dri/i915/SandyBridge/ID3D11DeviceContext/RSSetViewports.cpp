// OpenDX DRI stub generator SHA-256: 5ecb1faa5cadc373ede93a5b06ab0e3e1b4481b7e2c286c0d73c8d83164c4e6c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetViewports. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
