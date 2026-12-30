// OpenDX DRI stub generator SHA-256: 67bf9f01b63bb09bd44dbd156f5e2db8d2a26ca7c5659b71ca36533568567696
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::GetPixelShaderConstantI and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::GetPixelShaderConstantI not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
