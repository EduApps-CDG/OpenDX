// OpenDX DRI stub generator SHA-256: c9294f0de1a9316cd64c8e24aa4c22c88abcd5f5f41c98ede097189bdd34751c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::SetVertexShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetVertexShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
