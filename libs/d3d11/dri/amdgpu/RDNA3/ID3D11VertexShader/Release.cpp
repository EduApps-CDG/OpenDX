// OpenDX DRI stub generator SHA-256: b45fc07dac6f8c613098d5df62c94da0dab03398b3c2579636ef0d9b3330d5be
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
