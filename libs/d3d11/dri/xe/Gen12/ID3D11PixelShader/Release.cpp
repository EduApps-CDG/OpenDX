// OpenDX DRI stub generator SHA-256: 620803e47380d9a528399686330277c5e13f6e393f6032a0f169407b887a40c4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11PixelShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
