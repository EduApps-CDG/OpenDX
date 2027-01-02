// OpenDX DRI stub generator SHA-256: 088976a3c75829ebb2b5b4e943729a245886eb6ea0c9b39c0f2682337640e77c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11VertexShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11VertexShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
