// OpenDX DRI stub generator SHA-256: d28edac301763d92e35d1af49ab3c77789c59380549b53903fea1b5d1f446030
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DBaseTexture9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::IDirect3DBaseTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DBaseTexture9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
