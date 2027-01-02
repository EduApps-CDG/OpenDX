// OpenDX DRI stub generator SHA-256: 94d585ab5d818512bb628cbca75e8e675a1e6570eab66d105c3b240b16a8d1b8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11PixelShader::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
