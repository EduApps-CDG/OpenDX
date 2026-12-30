// OpenDX DRI stub generator SHA-256: 0433ddd496f880709e83bc3a29d802fab5744a551d94ed2580e9bb7653278097
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::SetVertexShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetVertexShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
