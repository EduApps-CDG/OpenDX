// OpenDX DRI stub generator SHA-256: 89c1d148027255f05ec050cb6e01826af9abe3e634ffbfa6bc6ab0c47ca09b49
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IASetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
