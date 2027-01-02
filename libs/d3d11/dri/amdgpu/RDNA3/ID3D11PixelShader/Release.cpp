// OpenDX DRI stub generator SHA-256: c20c4de45ae313d51e8d7004a067eb604e168116823d2d1c98d7530500b3fe26
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
