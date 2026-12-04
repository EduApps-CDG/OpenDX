// OpenDX DRI stub generator SHA-256: 7f78c57bcdec02fe5eb709b01a983fc64030147c0a99956f4853d1a91b4ac92e
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::Clear to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::Clear(native, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::i915::Skylake
