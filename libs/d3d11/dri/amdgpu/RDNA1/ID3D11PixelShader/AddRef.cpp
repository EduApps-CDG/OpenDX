// OpenDX DRI stub generator SHA-256: 4eed15e2ff5b4e216603dbf77228df130f7b00029d2035070092f070ccbea7cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
