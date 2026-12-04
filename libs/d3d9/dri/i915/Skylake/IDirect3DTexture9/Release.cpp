// OpenDX DRI stub generator SHA-256: 673fec7fedcdc765ed82fe925927f7a2a2a83faf21e5caff52daf2706dce27bc
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
