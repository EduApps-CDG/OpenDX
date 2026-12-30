// OpenDX DRI stub generator SHA-256: 0aa6ffee9fbd071ada0b142b0213884073fafe92783c650a986cf5547f8ea2a0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::SetViewport and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    std::fputs("Method IDirect3DDevice9::SetViewport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
