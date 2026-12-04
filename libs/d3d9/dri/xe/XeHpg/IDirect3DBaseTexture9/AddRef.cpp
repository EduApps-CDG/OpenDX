// OpenDX DRI stub generator SHA-256: 501a202ee1568811aa020106a825f5d44783795fbdd24cc3f50b510d613423c3
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
