// OpenDX DRI stub generator SHA-256: 566c3dea05b7a7a2624b88d3ce1d314a130250b15a4b01848faa2de5f82207d5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11VertexShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
