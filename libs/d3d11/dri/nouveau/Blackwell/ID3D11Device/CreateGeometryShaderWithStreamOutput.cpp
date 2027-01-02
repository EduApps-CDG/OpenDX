// OpenDX DRI stub generator SHA-256: dac7508836e1a5e5e877b6319ab296c225a0db72e814a9ca004c80c68b210ef3
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CreateGeometryShaderWithStreamOutput to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(receiver, pShaderBytecode, BytecodeLength, pSODeclaration, NumEntries, pBufferStrides, NumStrides, RasterizedStream, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
