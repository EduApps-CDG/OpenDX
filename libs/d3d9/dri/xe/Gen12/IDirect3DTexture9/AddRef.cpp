// OpenDX DRI stub generator SHA-256: bc2ba4168e3291a5a058321d7f7c756e5e838a5dc1e8d3cba0c9e0b24e58d3c1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DTexture9::AddRef. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Gen12
