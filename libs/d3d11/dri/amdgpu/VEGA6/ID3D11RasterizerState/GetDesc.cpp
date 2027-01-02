// OpenDX DRI stub generator SHA-256: 3ffc76846486c38c9c7ac35995ab8ba2f8b9dcf0191221c8078a751a8e7b3748
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11RasterizerState::GetDesc. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11RasterizerState_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
