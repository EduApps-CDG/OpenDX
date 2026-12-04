// OpenDX DRI stub generator SHA-256: 4073aeb5e7c2794467e2bec1255d8515e7654776934e458cb470e01c67ca5b9e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
