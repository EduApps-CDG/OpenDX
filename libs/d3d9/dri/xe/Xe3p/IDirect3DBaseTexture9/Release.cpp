// OpenDX DRI stub generator SHA-256: 9055ff015112c89e4c01bb9fed842c7f345a890e140eb6f61a4f3d70656f9bb1
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
