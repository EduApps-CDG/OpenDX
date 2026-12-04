// OpenDX DRI stub generator SHA-256: 4c6f7a41eabf53c30acfbd90dcf1fbf8681222dcc44e084349d1acbb016c910d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
