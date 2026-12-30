// OpenDX DRI stub generator SHA-256: b1b1f4d6b4b1319f1f3eeecbd378c9fbab80b5e538243a60572c0fb80a024ed8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DSurface9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DSurface9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
