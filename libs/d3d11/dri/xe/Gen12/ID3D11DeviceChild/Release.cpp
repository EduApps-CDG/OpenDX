// OpenDX DRI stub generator SHA-256: 9f373e029e294f66b49e68e4b70e3e4a2cc6faa8b0a245a1521f84c4dfaa1e22
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceChild::Release. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
