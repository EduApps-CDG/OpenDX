#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Implements IDirect3DDevice9::Clear through the shared native operation. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::odx::dri::NativeCall<HRESULT> native, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDirect3DDevice9::Clear not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
