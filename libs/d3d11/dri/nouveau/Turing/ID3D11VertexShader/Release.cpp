// OpenDX DRI stub generator SHA-256: 93527fd6c679066cce06a6dc51ed171c59ec9e1c1bde191ffed93e6c8b767233
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11VertexShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
