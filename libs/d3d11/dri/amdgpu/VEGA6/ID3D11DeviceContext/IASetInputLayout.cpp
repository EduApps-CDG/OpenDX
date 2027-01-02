// OpenDX DRI stub generator SHA-256: b568936213a8cecf235e76016c59891346883b9311cb0ee11bbb6fbec94e8692
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::IASetInputLayout. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
