// OpenDX DRI stub generator SHA-256: 31c4ad81f66c5b5be6002918fda49d7d16957d44e2bb05fbb1bf40abda50d494
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::GetPixelShaderConstantI and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, int * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::GetPixelShaderConstantI not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
