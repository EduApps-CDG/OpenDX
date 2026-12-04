// OpenDX DRI stub generator SHA-256: c2fed755d02c35a009e41528b17bd1208133ceefd8221303eb454e8c086a228f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
