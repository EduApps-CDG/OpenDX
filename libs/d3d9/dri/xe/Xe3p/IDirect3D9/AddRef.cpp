// OpenDX DRI stub generator SHA-256: c27d16152253f178976ef0b745634afe0fe73a2d70ac042b5c14696fdddbf2f4
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
