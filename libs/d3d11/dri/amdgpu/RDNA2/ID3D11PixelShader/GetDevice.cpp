// OpenDX DRI stub generator SHA-256: 308a28a5bbc5edfadb1ecf956dda11ed6613b54233957d5d50a714dfcd3e96d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11PixelShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11PixelShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
