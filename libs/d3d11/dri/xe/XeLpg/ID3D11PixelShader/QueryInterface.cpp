// OpenDX DRI stub generator SHA-256: 65b130ba61201d1db3d43d56d9b630f9df790052c52e358dd366f6eee37b8333
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11PixelShader::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::QueryInterface(::ID3D11PixelShader& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11PixelShaderStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeLpg
