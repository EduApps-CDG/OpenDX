// OpenDX DRI stub generator SHA-256: a0961893d5395f1ee5cc2454bbd293f87f6c323eb454ae77dae5f28132f528c4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Buffer::Release. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
