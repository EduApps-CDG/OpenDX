// OpenDX DRI stub generator SHA-256: bb85766bcddd3e4b634982e4a6adde2e2d49444e6073565911ef91d3084f98b9
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DTexture9::GetSurfaceLevel to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DTexture9Stub::GetSurfaceLevel(receiver, level, surface);
}

} // namespace odx::dri::d3d9::xe::XeHpc
