// OpenDX DRI stub generator SHA-256: 181273ff1bbfad87bb7cf4e0834c9990191b6e516c695b23f33a414b72ac70b3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11PixelShader::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11PixelShaderStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeHpg
