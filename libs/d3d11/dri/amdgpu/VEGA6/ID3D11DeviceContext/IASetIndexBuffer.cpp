// OpenDX DRI stub generator SHA-256: 44197a10dd3e0acae7e9a069a3b241cf455c8489973f86597772d84bf42999f3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IASetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
