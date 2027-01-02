// OpenDX DRI stub generator SHA-256: 211f06c25855ddd86426348e0ff9a84d0803e00b257f160b1e3537415ac4c620
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11PixelShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11PixelShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
