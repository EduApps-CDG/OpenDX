// OpenDX DRI stub generator SHA-256: 1d14ba0fbeb24c3d40dc89d7b6349ca77d679673c5d4f55368847f88649f2067
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
