// OpenDX DRI stub generator SHA-256: d1afffeb7a5274a85a56f9d109af2ba87542cb67d1c9209af45070d37f8b7a9f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::IDirect3DDevice9& receiver, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::SetRenderState(receiver, state, value);
}

} // namespace odx::dri::d3d9::i915::Skylake
