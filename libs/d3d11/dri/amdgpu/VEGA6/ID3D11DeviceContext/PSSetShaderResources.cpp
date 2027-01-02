// OpenDX DRI stub generator SHA-256: 4218332f39a6421c1fae71038824a7c1f3bb15be6028b2b655376ee8638a4151
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetShaderResources. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
