// OpenDX DRI stub generator SHA-256: 657eab714ef26f2201af9f9a19693fb5cc292c385b7db49ee6ab4813d26cd59f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11PixelShader::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11PixelShaderStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Xe2
