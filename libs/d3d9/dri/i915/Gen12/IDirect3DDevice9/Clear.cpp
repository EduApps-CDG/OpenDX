// OpenDX DRI stub generator SHA-256: 82a87a1d1e1d5b591549cf3df8c5054fb6918544d448c4f8d27b95c20b440201
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::Clear(receiver, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::i915::Gen12
