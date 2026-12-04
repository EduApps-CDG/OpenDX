// OpenDX DRI stub generator SHA-256: 2ef11174a2c338d35566c6ff46d5e56a698436ab8758ea12dfb0d2e94c5d5a66
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
