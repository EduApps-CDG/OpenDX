// OpenDX DRI stub generator SHA-256: 8c84763f56bc97b2e27226c64ee34605e2ca857783441fc8177fe679e87ba1d6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11PixelShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11PixelShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeLpg
