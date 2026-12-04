// OpenDX DRI stub generator SHA-256: 31c7a2d536efbc6fb20f6794a9bf44b2bb9f83be0dff44002a91955792968cbb
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
