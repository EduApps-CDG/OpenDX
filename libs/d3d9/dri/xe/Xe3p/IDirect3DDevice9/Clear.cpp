// OpenDX DRI stub generator SHA-256: 31f3d7f86a2db5f52b6d20fab477d8311eefba0af1eeaf001d26e97110a57647
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::Clear(native, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::xe::Xe3p
