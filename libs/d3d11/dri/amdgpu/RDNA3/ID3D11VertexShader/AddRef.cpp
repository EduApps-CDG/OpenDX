// OpenDX DRI stub generator SHA-256: 5de51d736daa06e5a2db81fd64ef8c525a6578a2e9c9ba90d582f4559053c2e1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
