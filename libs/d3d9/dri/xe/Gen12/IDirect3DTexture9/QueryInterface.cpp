// OpenDX DRI stub generator SHA-256: 5a24044df9ee401bd218a51cf46b2ac96a9ef028eb229c8624eabf7ff177d5bb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DTexture9::QueryInterface and returns a safe fallback. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method IDirect3DTexture9::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
