// OpenDX DRI stub generator SHA-256: e45c27f91386de528aabb49030f45f54c9c368e3766ee47dc05037f649f1c26f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
