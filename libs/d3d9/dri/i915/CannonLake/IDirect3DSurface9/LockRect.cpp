// OpenDX DRI stub generator SHA-256: fdf9fd416dc6e8fc8fcd80cf3f510f7f56d17f7d45051e94ddeef49c619f8881
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DSurface9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DSurface9Stub::LockRect(receiver, locked, rect, flags);
}

} // namespace odx::dri::d3d9::i915::CannonLake
