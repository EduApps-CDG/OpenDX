// OpenDX DRI stub generator SHA-256: 400d9d620b7b40614717c94bb1efefb9acf35ed3810b631076923eb1cfff50bb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::GetDeviceRemovedReason. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
