// OpenDX DRI stub generator SHA-256: b64653fa038f34c6892d6319774129361d2e32efebd8c3c5b82e96c5d5ed26d7
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
