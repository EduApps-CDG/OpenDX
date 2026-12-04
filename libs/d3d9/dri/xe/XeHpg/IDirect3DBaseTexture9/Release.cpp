// OpenDX DRI stub generator SHA-256: 7ff1ec0a5fa6b894b8b6e710b5e973b1b2c03b7a292ab8bf3390462ae98d3350
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
