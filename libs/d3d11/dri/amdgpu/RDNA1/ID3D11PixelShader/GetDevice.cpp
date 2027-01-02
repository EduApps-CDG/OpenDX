// OpenDX DRI stub generator SHA-256: fb4650859aa90b894e5a7a8a32c74c9ea73c2f57e723c260d642486712477560
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11PixelShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11PixelShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
