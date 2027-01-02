// OpenDX DRI stub generator SHA-256: 0db41627dc412637b2fdb371820912711b1daf7c5604e1c242ff0af233f2788b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetState. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetState(receiver, pRasterizerState);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
