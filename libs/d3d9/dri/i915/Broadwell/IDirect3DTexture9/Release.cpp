// OpenDX DRI stub generator SHA-256: f43b5b903275ac93abb08bd7d7037c6e4c00da9914f09cc37e3efba3d575020f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
