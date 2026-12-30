// OpenDX DRI stub generator SHA-256: 5f9349f096782c66c0c86abea87ce06ecdcc4baf0033183d566ccb8aacc64cd7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::SetVertexShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetVertexShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
