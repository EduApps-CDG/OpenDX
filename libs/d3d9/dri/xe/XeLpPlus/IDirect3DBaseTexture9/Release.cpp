// OpenDX DRI stub generator SHA-256: 0a7a210e33caa44f58ee4b6a8371dfdccfa7ba4a4d9ac75c7bad656f599ba772
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
