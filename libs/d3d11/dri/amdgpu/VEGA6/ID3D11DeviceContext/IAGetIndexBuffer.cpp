// OpenDX DRI stub generator SHA-256: 425762aeab64a9f8aa49d7e92773e8cb08ba832fd15df9711394272063fb57a7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
