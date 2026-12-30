// OpenDX DRI stub generator SHA-256: b4a7cf2e3d408510fa914f930e3fcd27e01a5e993e52416cdfe6f826cfa9b0b0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::createPixelShaderWords and returns a safe fallback. */
HRESULT IDirect3DDevice9Stub::createPixelShaderWords(::IDirect3DDevice9& receiver, const std::uint32_t * tokens, std::size_t count, IDirect3DPixelShader9 ** shader) { //@stub
    std::fputs("Method IDirect3DDevice9::createPixelShaderWords not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (shader) *shader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
