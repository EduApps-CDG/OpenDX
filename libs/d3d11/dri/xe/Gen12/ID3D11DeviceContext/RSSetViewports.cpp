// OpenDX DRI stub generator SHA-256: 1582ba9ec1bba87d5af6d1cf927491fb9ec4ea0dc2a5c035e7c67037227b8896
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetViewports. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::xe::Gen12
