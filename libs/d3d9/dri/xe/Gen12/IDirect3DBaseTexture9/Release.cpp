// OpenDX DRI stub generator SHA-256: 3d6564ac88b42cde569d15c72ce424e4500c4109f83b8f65508977b5ae4c42a0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DBaseTexture9::Release. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
