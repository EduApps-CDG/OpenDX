// OpenDX DRI stub generator SHA-256: d8eac69a1402b45a1fd3a5664494c5350d1177b1ed97252560e9fac66c5b13c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
