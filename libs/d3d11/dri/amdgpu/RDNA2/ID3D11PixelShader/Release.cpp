// OpenDX DRI stub generator SHA-256: 84233f7186f780a418165a37a5d7af8c9f1b073410bb48ee8f5b04e0ca6b8c46
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
