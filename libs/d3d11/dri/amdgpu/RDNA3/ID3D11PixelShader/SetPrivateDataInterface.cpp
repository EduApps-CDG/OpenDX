// OpenDX DRI stub generator SHA-256: 5f9c8a79109f5438b70b8b5ec272e3376f609dee1f109700279ffef1aa7d4e40
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11PixelShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11PixelShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
