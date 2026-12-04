// OpenDX DRI stub generator SHA-256: 24e988783dde91e453f8c9a7e66941809748170aa1a18260f758095724be6e0a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DTexture9Stub::UnlockRect(native, level);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
