// OpenDX DRI stub generator SHA-256: cd5f9569f8825339751fa6369efc1467b314aef5ed453d51d7d583546dd36153
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DPixelShader9::GetFunction and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetFunction not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
