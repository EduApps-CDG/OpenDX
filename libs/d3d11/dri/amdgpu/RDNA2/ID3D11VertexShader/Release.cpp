// OpenDX DRI stub generator SHA-256: 64c171995924d2be671b3aae80f7498f89c198faae31e4a364ccfed3d4f4c20f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11VertexShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::Release(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11VertexShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
