// OpenDX DRI stub generator SHA-256: e6a65b670dd8658a0d6cc73a4acc049f2691ea9b82e26dace2a53e44e5635f6e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::GetImmediateContext. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
