// OpenDX DRI stub generator SHA-256: 1e74890dcd6080889f8e06969e3af512f443270ced775a7a7f83bbe09c7c4b71
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11VertexShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
