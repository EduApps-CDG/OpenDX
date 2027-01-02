// OpenDX DRI stub generator SHA-256: 97b88e1c12493c23eb7febe1dc82188b9f327d5952a54c69d59b1b47c8cd606d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11PixelShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
