// OpenDX DRI stub generator SHA-256: 59928b8d215cb80ac18373b27726e5bfb5d9c2db22984dec236b78562c415ec9
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::Clear(native, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::xe::XeHpc
