// OpenDX DRI stub generator SHA-256: dd299977b6927421fa2581833f86f35b2e9bc9b3440b3aaf3a37739cbd085fa5
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
