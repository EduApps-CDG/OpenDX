// OpenDX DRI stub generator SHA-256: 9951a8d2dfb9b3d2bc36b283a42861913ad789e0b4466f699f5b797a7d6c870b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::GetDeviceRemovedReason. */
HRESULT WINAPI ID3D11DeviceStub::GetDeviceRemovedReason(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
