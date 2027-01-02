// OpenDX DRI stub generator SHA-256: 7588331cb64bd280f7428e265e7340997ff79946bdd06edb05a3458daeb36205
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceChild::Release. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
