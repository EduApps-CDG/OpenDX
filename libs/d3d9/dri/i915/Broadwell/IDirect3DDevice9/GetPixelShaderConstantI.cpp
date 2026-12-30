// OpenDX DRI stub generator SHA-256: 7a726271347a63b2d02b6707aec056d3220cab5d0bbebd218667cdc659f657d3
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DDevice9Stub::GetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::Broadwell
