// OpenDX DRI stub generator SHA-256: ac452ec265a8f3624b12e43770f52ee1d4d1e6066151e03910aeedcd8ae98944
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, const int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DDevice9Stub::SetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::Gen12
