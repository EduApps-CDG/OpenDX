// OpenDX DRI stub generator SHA-256: 95e2fd5df40bfe352dd2d740b990bc0b7168b7d5f0b1a2ea27b0d748d4a50748
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::GetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::CannonLake
