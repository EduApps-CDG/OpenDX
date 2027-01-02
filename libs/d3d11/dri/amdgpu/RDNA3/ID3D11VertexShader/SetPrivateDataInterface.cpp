// OpenDX DRI stub generator SHA-256: 389c4380025dbfdd3699b667c4d08879266ff0f125cf3f7c9ada03893b2776c0
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11VertexShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11VertexShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
