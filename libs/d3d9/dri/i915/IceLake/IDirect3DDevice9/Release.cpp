// OpenDX DRI stub generator SHA-256: 2e9f7d1ae1e31b6206f99cb96bcb8b8798d8ef19d60b32119db7239788710b3b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
