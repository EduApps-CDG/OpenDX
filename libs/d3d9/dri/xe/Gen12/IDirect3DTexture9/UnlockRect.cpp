// OpenDX DRI stub generator SHA-256: cb748dfbe9cffa87684ad924714d4ad2f3b22ffb44b307d3f7567d5f20aeaafa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DTexture9::UnlockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::xe::Gen12
