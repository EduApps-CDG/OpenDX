// OpenDX DRI stub generator SHA-256: 61780b4ed60388584d59c76dfb32889d176d2077e6294e1bb1bb1f7b8096361c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DTexture9::GetSurfaceLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DTexture9Stub::GetSurfaceLevel(receiver, level, surface);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
