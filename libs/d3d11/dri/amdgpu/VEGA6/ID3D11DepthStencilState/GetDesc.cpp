// OpenDX DRI stub generator SHA-256: 0c9e7ed937f1d6a83883d6f26d8d647e61f9865e4cd5663a004e53b470af389e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DepthStencilState::GetDesc. */
void WINAPI ID3D11DepthStencilStateStub::GetDesc(::ID3D11DepthStencilState& receiver, D3D11_DEPTH_STENCIL_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
