// OpenDX DRI stub generator SHA-256: b52288698b0a88f70bf64193177be14b5cf56fdd0674e8b0e05418d37489f9b8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::GSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
