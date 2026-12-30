// OpenDX DRI stub generator SHA-256: af30a309eb8724c0100731e0b338f5395ff1402de5d400e0bef4d7bd5a580a91
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DTexture9::GetSurfaceLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DTexture9Stub::GetSurfaceLevel(receiver, level, surface);
}

} // namespace odx::dri::d3d9::i915::CannonLake
