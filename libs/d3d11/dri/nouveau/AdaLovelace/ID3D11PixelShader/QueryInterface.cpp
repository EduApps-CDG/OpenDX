// OpenDX DRI stub generator SHA-256: 79efc876b5529fe08be044840b8003f1ed7d111c9ea3833a475ced8136375fd9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11PixelShader::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11PixelShaderStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
