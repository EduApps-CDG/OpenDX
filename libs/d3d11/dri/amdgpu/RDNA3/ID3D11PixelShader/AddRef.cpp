// OpenDX DRI stub generator SHA-256: 50e18daeb852d337eb2f5f52d57527d36c297a70fd5a1ee4f9b820256381942e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11PixelShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::AddRef(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11PixelShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
