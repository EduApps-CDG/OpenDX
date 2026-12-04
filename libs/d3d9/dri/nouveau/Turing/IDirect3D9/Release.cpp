// OpenDX DRI stub generator SHA-256: 70d93a45c808d494e145dd263ddb18cd4cb9036efc6f89b15e45f9287d9c6fe5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3D9::Release. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
