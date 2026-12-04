// OpenDX DRI stub generator SHA-256: 744eda2259b96dbf57e6196d7f9402da57fcacd58e90ed76fae6fd659f5e025e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DTexture9Stub::UnlockRect(native, level);
}

} // namespace odx::dri::d3d9::xe::Xe3p
