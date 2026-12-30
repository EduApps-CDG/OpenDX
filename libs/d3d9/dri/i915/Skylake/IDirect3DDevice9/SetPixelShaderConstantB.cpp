// OpenDX DRI stub generator SHA-256: 613e97f302a2c7a6628398ad4ebeb42a442fd59ae86a0a186fd7bc95977dbb24
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, const bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::SetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::Skylake
