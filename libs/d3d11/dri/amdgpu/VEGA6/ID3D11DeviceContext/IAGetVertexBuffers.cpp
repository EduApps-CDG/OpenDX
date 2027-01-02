// OpenDX DRI stub generator SHA-256: 2defac4f9e2ed7da7e5a35321cbc2817814acf83820c1068538716452e47ede1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetVertexBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetVertexBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
