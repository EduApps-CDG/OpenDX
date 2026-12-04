// OpenDX DRI stub generator SHA-256: c3e3317cccbd6b9262e72b006c3953e341bb6f3e5bf59e40452b8acfe5c0ebca
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
