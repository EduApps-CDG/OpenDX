// OpenDX DRI stub generator SHA-256: 5436c361d14e17019db61744c125d560ff07a443c4c7e04340c5f3e8ffb9e63c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DSurface9::UnlockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::UnlockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
