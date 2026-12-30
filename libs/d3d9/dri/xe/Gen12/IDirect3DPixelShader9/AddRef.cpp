// OpenDX DRI stub generator SHA-256: 1713a97fb706bc5619d1f6f196c87778607c9688d7923205a6acfb5fea30f1a5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DPixelShader9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::xe::Gen12
