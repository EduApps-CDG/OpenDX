// OpenDX DRI stub generator SHA-256: 0d05a0dd70ff567cabf5d9bba54da6f052846ea55ea924e7bc4003e52dabc8a3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearDepthStencilView. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearDepthStencilView(receiver, pDepthStencilView, ClearFlags, Depth, Stencil);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
