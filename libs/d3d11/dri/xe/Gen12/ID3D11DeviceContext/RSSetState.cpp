// OpenDX DRI stub generator SHA-256: 1940993ab2e114e2ecc736d1d0cdef290e6011f548327b028c0933bfbbb86d6b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetState. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::xe::Gen12
