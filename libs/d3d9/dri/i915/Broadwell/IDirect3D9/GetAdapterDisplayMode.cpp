// OpenDX DRI stub generator SHA-256: 14428db718368fac1a146c1094b18a07cc80868dd86b4a3dbab4a044aa730bf0
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3D9::GetAdapterDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3D9Stub::GetAdapterDisplayMode(receiver, adapter, mode);
}

} // namespace odx::dri::d3d9::i915::Broadwell
