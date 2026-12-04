// OpenDX DRI stub generator SHA-256: c8baa879468e9ea33f99f35e19a7a5151ad7ce29243a642df3cd3b359f361bbf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DDevice9::Release. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
