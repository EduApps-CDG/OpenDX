// OpenDX DRI stub generator SHA-256: cb130b0e57074989d53f8316bf6235d7a989bb26515b9102d35c8b8521cdc826
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
