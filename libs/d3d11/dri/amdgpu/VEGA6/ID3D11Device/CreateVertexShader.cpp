// OpenDX DRI stub generator SHA-256: a8a5945c5bcfc195436e53e80c3b94b1d31e161e8230dda8cefba87f1b9ae83e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateVertexShader. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateVertexShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppVertexShader);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
