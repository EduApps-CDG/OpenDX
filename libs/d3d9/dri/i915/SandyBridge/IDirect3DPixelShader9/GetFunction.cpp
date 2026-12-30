// OpenDX DRI stub generator SHA-256: 40c49cb500b8b5f8f1c8920c77c7874bf17580b0890f21f2fa156782678eda90
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DPixelShader9::GetFunction and returns a safe fallback. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    std::fputs("Method IDirect3DPixelShader9::GetFunction not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
