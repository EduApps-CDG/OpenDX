// OpenDX DRI stub generator SHA-256: f2a83d562d9171693cf92a93dd29a74c435e4536019666e8fba873f33d204536
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
