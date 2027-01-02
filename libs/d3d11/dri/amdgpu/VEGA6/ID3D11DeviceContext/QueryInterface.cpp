// OpenDX DRI stub generator SHA-256: 19c787dfd5efa6db2dc8bb467a499a72ee1a3489eddfc10b17596b9a5b0c0ca3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::QueryInterface. */
HRESULT WINAPI ID3D11DeviceContextStub::QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
