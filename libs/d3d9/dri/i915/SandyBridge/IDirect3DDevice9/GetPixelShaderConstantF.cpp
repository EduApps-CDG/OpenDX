// OpenDX DRI stub generator SHA-256: 8a776dd20ceba9cb7b077816b866b4500f287b6f79e8ecef28a7dafa84930eca
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::GetPixelShaderConstantF and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::GetPixelShaderConstantF not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
