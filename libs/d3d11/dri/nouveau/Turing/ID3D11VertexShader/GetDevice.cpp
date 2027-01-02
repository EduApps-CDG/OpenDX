// OpenDX DRI stub generator SHA-256: 55ef4f18d5cc641ae1ea3409b97f463e738e41e7a9f516192f8e2dbf8a1a6fb2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11VertexShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11VertexShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
