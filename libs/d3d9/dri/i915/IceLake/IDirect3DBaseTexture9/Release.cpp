// OpenDX DRI stub generator SHA-256: 13a6e14185d66d068a95ef4fc965dc7fc0e4e64fd64aa2c27f62a27ecf738adf
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
