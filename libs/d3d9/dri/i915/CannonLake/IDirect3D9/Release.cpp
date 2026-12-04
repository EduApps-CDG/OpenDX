// OpenDX DRI stub generator SHA-256: f7e5454712fe3000ae60d63c81437ffbaa2d782e05bb39984d53b5d8ec8271ef
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
