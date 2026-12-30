// OpenDX DRI stub generator SHA-256: 594640f7a34a59ac31e0cedd32f252487b5ff0a7044269f917575f93717b93e9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DPixelShader9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::xe::Gen12
