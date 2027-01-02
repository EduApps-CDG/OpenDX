// OpenDX DRI stub generator SHA-256: 160da384425f0142b85996f9ff86174fe006740193c2e10f2e608845e02dd1f4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
