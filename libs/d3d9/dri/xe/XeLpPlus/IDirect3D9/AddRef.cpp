// OpenDX DRI stub generator SHA-256: 17c3391a390535bd93839731f1df53237fa0b5c1666fe967575e70bf70c0dbb8
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
