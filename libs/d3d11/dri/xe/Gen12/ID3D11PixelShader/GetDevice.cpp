// OpenDX DRI stub generator SHA-256: 8c22e3d438f695c9fd18b2ec882844f7ca1af2e977140edda265722a3736f647
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11PixelShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11PixelShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
