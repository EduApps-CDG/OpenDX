// OpenDX DRI stub generator SHA-256: a766a41f63218f0bfddc758ecdcc1aacace963a1a6dea7db0614b9bf918376ab
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetViewports. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::nouveau::Turing
