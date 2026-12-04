// OpenDX DRI stub generator SHA-256: 27bd285feec2e1271b9406203c81e938e6e31fd64fcf3e7b7cfe52b73a33013d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::i915::Skylake
