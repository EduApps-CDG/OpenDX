// OpenDX DRI stub generator SHA-256: 319984e7256cf9cd06a2dacc4c43658e0988c1898a7c3d3ea310d122e3fe8320
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DSurface9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DSurface9Stub::LockRect(receiver, locked, rect, flags);
}

} // namespace odx::dri::d3d9::i915::Broadwell
