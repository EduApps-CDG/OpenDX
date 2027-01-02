// OpenDX DRI stub generator SHA-256: 65d75d0c29563172ef7327884585a4983feabed2ab96ffe87b2c338bcf8b626a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetState. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::nouveau::Turing
