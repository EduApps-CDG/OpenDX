// OpenDX DRI stub generator SHA-256: 7c265a0de0838225c352c9636dfb6b7f94e437483d0c884801ddc5494514b8ca
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11VertexShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11VertexShaderStub::GetDevice(::ID3D11VertexShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11VertexShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
