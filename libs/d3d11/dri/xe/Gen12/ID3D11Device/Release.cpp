// OpenDX DRI stub generator SHA-256: 45f9a7a83542d237ea87e085803eee5c22eb84dd7a6a5a2441d2b29bd4d05965
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::Release. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
