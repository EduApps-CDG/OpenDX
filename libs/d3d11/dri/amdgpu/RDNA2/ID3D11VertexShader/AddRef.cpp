// OpenDX DRI stub generator SHA-256: 360eff7fb2f5a5c57d23c7f836771f6374fc1d13ede07b3b0a32c0cf6167e11c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
