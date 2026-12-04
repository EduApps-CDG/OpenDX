// OpenDX DRI stub generator SHA-256: 9268077f823d9b7f4213c70f6ba6c8c79941b702c887a0cc2017e53313cb4f77
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
