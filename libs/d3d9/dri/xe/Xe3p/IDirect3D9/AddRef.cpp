// OpenDX DRI stub generator SHA-256: ba0f710be8361d194234173dadd1626747dd57f6ba755257b17858879f71884c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
