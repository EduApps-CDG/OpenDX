// OpenDX DRI stub generator SHA-256: e3bfb30dad824b0e3480d53e94fa34a7b32946417d99e7413e9aa2fd8f0f8cf0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::GetPixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) { //@stub
    std::fputs("Method IDirect3DDevice9::GetPixelShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (shader) *shader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
