// OpenDX DRI stub generator SHA-256: b32e7cd50875ea727def22506f6a8a168e6cf8d5e3177dc903830af55a5d5953
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11PixelShader::GetDevice and returns a safe fallback. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11PixelShader::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
