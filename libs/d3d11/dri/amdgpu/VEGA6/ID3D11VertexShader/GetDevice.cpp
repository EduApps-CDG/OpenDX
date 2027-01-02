// OpenDX DRI stub generator SHA-256: bb1e18bc90da5026d3d9b1115e3f2f2a5669c4fbd82e50916b975d207ae6beda
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11VertexShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11VertexShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
