// OpenDX DRI stub generator SHA-256: a0068e75076243f22ea4b4e07038a7c9d6a15921b1abb2ee6edf5bc2fe3f00f2
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::GetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::Haswell
