// OpenDX DRI stub generator SHA-256: 6a68f03cf8e0d4a0879a7e2ff18c191106f965060ff5ebf04b7b4f6c33416933
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
