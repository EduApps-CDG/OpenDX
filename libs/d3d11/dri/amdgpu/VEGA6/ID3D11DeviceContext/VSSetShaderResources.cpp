// OpenDX DRI stub generator SHA-256: 51937e057d132a47cbc95a4ae8001061c2bcecd6eeeb02ff2a7347c5892eddf6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::VSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
