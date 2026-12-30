// OpenDX DRI stub generator SHA-256: 134fcd87ef36d6c1e3b3ff86e76ca7a4604c38e982b76ac7907390a12a60c994
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DSurface9::LockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DSurface9Stub::LockRect(receiver, locked, rect, flags);
}

} // namespace odx::dri::d3d9::i915::Skylake
