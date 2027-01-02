// OpenDX DRI stub generator SHA-256: 34fb6f14e62b7c02012282e44bd844b3357485207d7877ffe95576ed5144de6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
