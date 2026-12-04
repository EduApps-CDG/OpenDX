// OpenDX DRI stub generator SHA-256: b3512bd3697b968408630166a501cfde13d182c5303509efe0a273e3844c15a0
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
