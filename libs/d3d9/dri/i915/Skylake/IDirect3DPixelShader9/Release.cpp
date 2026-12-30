// OpenDX DRI stub generator SHA-256: d06e6dd9a2e9e81e64f1ce412d01d565fcee4a87984226eb7f55f406e8cc546c
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
