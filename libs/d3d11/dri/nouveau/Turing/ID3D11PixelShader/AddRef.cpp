// OpenDX DRI stub generator SHA-256: a069fb49f49dc040459c6f88f54acd52f45a5e2d3a9733e956b90be6403f5621
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11PixelShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
