// OpenDX DRI stub generator SHA-256: d80cdfffb3704e20e891e8c0160e9c34292b1b7e966ffed3aba302fe422e44a0
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
