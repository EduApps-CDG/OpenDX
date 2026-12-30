// OpenDX DRI stub generator SHA-256: 54409bda8f31cbe85e60ebf6f96343f2bae45f18908c62abb31b0dffe9534cbd
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::GetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::Skylake
