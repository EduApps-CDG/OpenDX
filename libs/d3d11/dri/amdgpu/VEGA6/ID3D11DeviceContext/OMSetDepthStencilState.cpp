// OpenDX DRI stub generator SHA-256: 5cfa17499199437a8360254d9e4c812c851a6ffed997716b183a6d406f77f744
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetDepthStencilState. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
