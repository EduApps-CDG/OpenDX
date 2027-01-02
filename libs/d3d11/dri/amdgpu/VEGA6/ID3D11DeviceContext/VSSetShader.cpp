// OpenDX DRI stub generator SHA-256: 3e9c29a7dc9bdc946d71d9239d2a51e67887f819d8f5b410c6e06e3d5e227b1b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::VSSetShader. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
