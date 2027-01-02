// OpenDX DRI stub generator SHA-256: 1ac307c7371c31ab38eed4313eee513c8828cb5962e087bda92c7f81c4e94865
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
