// OpenDX DRI stub generator SHA-256: 6dc00d59161cb1e4b80a584c04387dc934b01235a9609a6d32bd44241cc1c74e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11PixelShader::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    std::fputs("Method ID3D11PixelShader::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
