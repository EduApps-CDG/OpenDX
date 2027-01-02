// OpenDX DRI stub generator SHA-256: c9a3aa34e73f16df94d03d797da5683a89d0218a2e67ac118b446e2c8aa7dee2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceChild::QueryInterface. */
HRESULT WINAPI ID3D11DeviceChildStub::QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Gen12
