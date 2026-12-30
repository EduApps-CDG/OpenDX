// OpenDX DRI stub generator SHA-256: 563c75faa00e06fd9be2ccaf7050328f854448ea512936a6ce9c7ba16647bf8b
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::GetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::CannonLake
