// OpenDX DRI stub generator SHA-256: cf92b8146073c059cdbbabe7546ef2c1ec4329152e191cee07c4ae152a80fb34
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3DDevice9::GetPixelShaderConstantB and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, bool * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::GetPixelShaderConstantB not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
