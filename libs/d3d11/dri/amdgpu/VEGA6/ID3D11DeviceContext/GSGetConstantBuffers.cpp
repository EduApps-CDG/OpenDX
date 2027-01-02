// OpenDX DRI stub generator SHA-256: 77917956b87937ca2ff038f4f9a9f975d55d89f1c2f02277ecc8296a01956464
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::GSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
