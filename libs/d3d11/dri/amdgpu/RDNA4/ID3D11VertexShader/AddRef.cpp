// OpenDX DRI stub generator SHA-256: 7474b07eb12ea8ef3d8157be9cf3706baab10f751c2526221519017e3acec393
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
