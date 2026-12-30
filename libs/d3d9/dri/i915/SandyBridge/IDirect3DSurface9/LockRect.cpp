// OpenDX DRI stub generator SHA-256: dab269dc39641b99717f21c39707c94ed535a5ff1c8747f12c2d824880f1883a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DSurface9::LockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    std::fputs("Method IDirect3DSurface9::LockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
