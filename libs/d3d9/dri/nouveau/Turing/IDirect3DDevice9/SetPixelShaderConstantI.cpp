// OpenDX DRI stub generator SHA-256: b3fc8cb666dfa9b3f06387ba3dcdc289bced4a15315895179261bc47c3911076
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShaderConstantI and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, const int * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShaderConstantI not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
