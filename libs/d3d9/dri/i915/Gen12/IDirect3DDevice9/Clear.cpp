// OpenDX DRI stub generator SHA-256: 414a57ef181812d38aa30307fcf3420798c583be3ec155b8c2ee8c7ff77087ab
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::Clear(native, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::i915::Gen12
