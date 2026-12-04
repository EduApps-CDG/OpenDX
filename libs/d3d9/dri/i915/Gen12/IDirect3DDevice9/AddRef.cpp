// OpenDX DRI stub generator SHA-256: bd471195ae9f239c3bfa78b669eec71cbe2c4561efd347eb7ebefaeed669fd4a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
