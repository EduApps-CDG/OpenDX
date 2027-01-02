// OpenDX DRI stub generator SHA-256: 859e5dc2e1c14c78d217f3b75a38884ccb392c6e2bccb93eda2d89ce80b81562
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11VertexShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
