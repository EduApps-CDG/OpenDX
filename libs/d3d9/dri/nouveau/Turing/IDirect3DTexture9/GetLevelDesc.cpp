// OpenDX DRI stub generator SHA-256: 66d3f03509d284f651c0247726b800e5ec3e88db38d6af3f07f4e1184f412e5f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DTexture9::GetLevelDesc and returns a safe fallback. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    std::fputs("Method IDirect3DTexture9::GetLevelDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
