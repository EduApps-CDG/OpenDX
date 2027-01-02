// OpenDX DRI stub generator SHA-256: e0f182f2a45949d104ba70ec30d3629caca4aadef767a3f22a4bba2770c6f5e4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
