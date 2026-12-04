// OpenDX DRI stub generator SHA-256: 0ba1355ffc733b0e4c7bb322ec3dfa04c176276eb35c6fe71326c971ed4f9d02
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
