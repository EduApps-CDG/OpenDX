// OpenDX DRI stub generator SHA-256: 4b37df80394ca168afa2a677fde5d0fddbb38d3d590320c07dd7455f26017392
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::GetDeviceRemovedReason. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
