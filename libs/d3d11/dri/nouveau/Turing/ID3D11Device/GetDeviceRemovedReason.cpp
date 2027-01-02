// OpenDX DRI stub generator SHA-256: de33038e3be604215c5a475b1cbacde992d5f22b1c9d0c7142d936eb2fb9b464
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::GetDeviceRemovedReason. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
