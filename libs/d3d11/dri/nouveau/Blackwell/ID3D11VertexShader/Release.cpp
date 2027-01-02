// OpenDX DRI stub generator SHA-256: d9c473553a0d4450a92df7b453404d2408cf8fd6ae45c522fe7ce267ef0a39f6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
