// OpenDX DRI stub generator SHA-256: a5c7063154846cc008b97e5dba286ec548250f9d29b1e0d6fefa79aa926ff46f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, const bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::SetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::CannonLake
