// OpenDX DRI stub generator SHA-256: 798ae38b8b7abfbcf73df548052a28593abce30a36c6f68ce5dd315638f93945
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShaderConstantF and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShaderConstantF not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
