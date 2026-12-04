// OpenDX DRI stub generator SHA-256: ad0085d9c5f232336e065dcde4facd1db5edfc87668ab6594386ac968239b375
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
