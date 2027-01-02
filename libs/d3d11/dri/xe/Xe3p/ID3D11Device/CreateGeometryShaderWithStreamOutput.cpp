// OpenDX DRI stub generator SHA-256: 5801e42addfa41b4d09426a4bfed4f5d75b68185cf363bd7b043d9205e4fb586
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateGeometryShaderWithStreamOutput to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(receiver, pShaderBytecode, BytecodeLength, pSODeclaration, NumEntries, pBufferStrides, NumStrides, RasterizedStream, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::xe::Xe3p
