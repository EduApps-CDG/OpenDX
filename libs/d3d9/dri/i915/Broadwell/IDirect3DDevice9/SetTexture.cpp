// OpenDX DRI stub generator SHA-256: 50ffd1f3b6d6bafda6bff2b0fb15ba4de7c8cad0dfa6e1d947c069edf3f842ba
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::i915::Broadwell
