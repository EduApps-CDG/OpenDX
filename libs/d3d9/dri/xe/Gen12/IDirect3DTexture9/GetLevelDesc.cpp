// OpenDX DRI stub generator SHA-256: dd20512444a552c877c6f46f8dae9ad02579a489e9dc8c0c07bb231f1dc5eb6b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DTexture9::GetLevelDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DTexture9::GetLevelDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
