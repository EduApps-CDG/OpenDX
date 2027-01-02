// OpenDX DRI stub generator SHA-256: b54cb413cfb2e0da288d17fd58c14439547178f2d6a254bcb0bf8a2d2ba344b2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11VertexShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    std::fputs("Method ID3D11VertexShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
