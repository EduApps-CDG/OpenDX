// OpenDX DRI stub generator SHA-256: 5754a90a869886976079c0c493e25450277fc787098aef9531f37afd224e3966
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DSurface9::UnlockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::UnlockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
