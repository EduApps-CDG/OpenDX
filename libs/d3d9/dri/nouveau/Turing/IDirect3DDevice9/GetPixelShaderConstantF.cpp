// OpenDX DRI stub generator SHA-256: ab484962d1bf7368fb7e3d657727f86a4862b120e4ab250069c568e752d4f4f9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::GetPixelShaderConstantF and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::GetPixelShaderConstantF not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
