// OpenDX DRI stub generator SHA-256: 883b61bcd3063d7d5cc636912142b0d7732dff03b1b8346a3a43549641bd5264
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
