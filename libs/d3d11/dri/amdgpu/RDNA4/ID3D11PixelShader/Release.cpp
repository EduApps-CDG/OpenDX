// OpenDX DRI stub generator SHA-256: 8e84fa726acf4004cb179c32ffd71bb0cf3d85d68b1509b68b508af5d9cf442d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
