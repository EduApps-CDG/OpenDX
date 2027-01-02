// OpenDX DRI stub generator SHA-256: ddef885b617308c0dd7284fb685cb5520570fd28adc7815715aff68133c7591a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceChild::GetDevice. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
