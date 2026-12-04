// OpenDX DRI stub generator SHA-256: 4e77f479002d1b6da27a2ef477430894bcc7271495b5a67ba10ff29dbd7f09db
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DBaseTexture9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DBaseTexture9Stub::QueryInterface(::IDirect3DBaseTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DBaseTexture9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
