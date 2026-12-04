// OpenDX DRI stub generator SHA-256: 87fe786db7a26e28d9bc1d909476cae2185b6ba279e1096352f1348f2f50fa4c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
