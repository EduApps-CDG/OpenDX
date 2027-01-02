// OpenDX DRI stub generator SHA-256: 26e0b4647f3729996d9887da0ba5846f17310cc54c9babe0429c327efee7b559
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11PixelShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
