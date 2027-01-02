// OpenDX DRI stub generator SHA-256: f1c714d647a9f0102b0ad819470408fc145826171c5cbdf376af1c671a0666fa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11VertexShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11VertexShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
