// OpenDX DRI stub generator SHA-256: cd32e89b370966fb548ecd0314e85205f98afcd486da2b188ecf3f771ed34125
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetViewports. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
