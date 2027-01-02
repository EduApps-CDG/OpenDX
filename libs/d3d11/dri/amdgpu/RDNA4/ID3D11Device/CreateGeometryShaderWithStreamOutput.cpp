// OpenDX DRI stub generator SHA-256: d5266876fa38b14bd5ace8bb2affdbd65402f1d1897286ab05224ccfb71e457b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::CreateGeometryShaderWithStreamOutput to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(receiver, pShaderBytecode, BytecodeLength, pSODeclaration, NumEntries, pBufferStrides, NumStrides, RasterizedStream, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
