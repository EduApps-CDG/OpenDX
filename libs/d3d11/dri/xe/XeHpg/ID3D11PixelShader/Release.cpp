// OpenDX DRI stub generator SHA-256: 9f31e9e038325618f6d954e1651bf20a2e7fb4e6bee6db2862806a6025eeed6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
