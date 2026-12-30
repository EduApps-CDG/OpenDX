// OpenDX DRI stub generator SHA-256: 0a5a2dbf0976330b136167eb58693b75f2e23854cf8632329297dd6a4d6a8a0d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DSurface9::LockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    std::fputs("Method IDirect3DSurface9::LockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
