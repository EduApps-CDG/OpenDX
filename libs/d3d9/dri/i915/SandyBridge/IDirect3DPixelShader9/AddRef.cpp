// OpenDX DRI stub generator SHA-256: a3c244d88cd04449aaca0477bb44004961c843f4d3f1112dd277e70acc8323fe
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DPixelShader9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::i915::SandyBridge
