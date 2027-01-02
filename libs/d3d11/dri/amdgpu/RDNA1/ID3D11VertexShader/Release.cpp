// OpenDX DRI stub generator SHA-256: 5693d857a5a7b606225cfc29681b82ae3347bb8f6f68584e592cd726719348b0
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
