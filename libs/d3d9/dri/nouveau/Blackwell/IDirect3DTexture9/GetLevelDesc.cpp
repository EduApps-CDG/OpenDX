// OpenDX DRI stub generator SHA-256: fed76c1cf844f14f3027c2c31aa916b8d19f6828ad1bc42266946f342a1ab733
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DTexture9::GetLevelDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DTexture9Stub::GetLevelDesc(receiver, level, description);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
