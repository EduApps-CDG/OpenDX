// OpenDX DRI stub generator SHA-256: 8d91485ecc75b8900822dc6dbaa645abbe58d24d39279a1d339e621cb2b01a72
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DPixelShader9::GetFunction and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetFunction not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
