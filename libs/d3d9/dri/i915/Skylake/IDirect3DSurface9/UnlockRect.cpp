// OpenDX DRI stub generator SHA-256: 49fd786373a9daebb5e41f44bde95243c2d2e1129b4d6d168a92bdbccf7a0738
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DSurface9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DSurface9Stub::UnlockRect(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
