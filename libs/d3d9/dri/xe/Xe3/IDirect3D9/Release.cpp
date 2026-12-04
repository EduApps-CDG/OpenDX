// OpenDX DRI stub generator SHA-256: 78c98d76aec5a1a009d3ff4728640ff5d1bb8070df35a85aa6f5c412d8dface2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
