// OpenDX DRI stub generator SHA-256: 538cb580654cf498b688dccea62390f2c244ebfe106a689b982d93823032a32c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::AddRef. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
