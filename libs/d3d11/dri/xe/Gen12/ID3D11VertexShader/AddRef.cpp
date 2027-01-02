// OpenDX DRI stub generator SHA-256: abb5732ac30925a576354f909c11abafac48c63e585e0f868cdf563e55562946
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11VertexShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
