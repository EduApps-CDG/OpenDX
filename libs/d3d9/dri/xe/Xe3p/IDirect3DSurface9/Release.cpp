// OpenDX DRI stub generator SHA-256: da532ba76c2ea282f15d1a5356e9718e4a9271acb3bcd5786ded71f26eadbeec
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
