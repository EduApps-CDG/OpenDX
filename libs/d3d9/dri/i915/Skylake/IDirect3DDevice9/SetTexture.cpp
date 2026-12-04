// OpenDX DRI stub generator SHA-256: cf2abb567fd8e2a676a7eec34a0b5ea3c9b407dca66a025235ba6f758f1af764
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::SetTexture to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::odx::dri::NativeCall<HRESULT> native, unsigned long sampler, IDirect3DBaseTexture9 * texture) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::SetTexture(native, sampler, texture);
}

} // namespace odx::dri::d3d9::i915::Skylake
