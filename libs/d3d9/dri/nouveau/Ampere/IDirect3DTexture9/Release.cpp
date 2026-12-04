// OpenDX DRI stub generator SHA-256: d920a72734065d96a16cc8bb94772856f4fb4478cefbe9543afcbd1f82028e68
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
