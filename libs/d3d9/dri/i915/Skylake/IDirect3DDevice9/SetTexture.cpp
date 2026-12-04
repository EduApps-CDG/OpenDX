// OpenDX DRI stub generator SHA-256: 0fcebe3f781e9d1873a58f51fcaa851c1e56096cf1746c55bee8bec00362aa4c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::i915::Skylake
