// OpenDX DRI stub generator SHA-256: 16ace4e83246b1aa715610c1a9e436acfeb1542acbc60f4c4f5546846927d97c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::GetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::IceLake
