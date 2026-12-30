// OpenDX DRI stub generator SHA-256: 102bef84d4db52f9e8be3d6ec8a597d64465eb87cfcd13a7e938c801a34bbaa5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShaderConstantF and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShaderConstantF not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
