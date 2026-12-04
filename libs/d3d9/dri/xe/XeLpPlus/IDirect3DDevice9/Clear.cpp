// OpenDX DRI stub generator SHA-256: 2b797549a1002bb479e39a5e2d52b771a880b50781f2aa4286b1b41f1f864ad5
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::Clear(native, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
