// OpenDX DRI stub generator SHA-256: dd810004b79f309458042fd05f99069c5869c292bd0111fd482bc4d17ec38520
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DSurface9::LockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) { //@stub
    std::fputs("Method IDirect3DSurface9::LockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
