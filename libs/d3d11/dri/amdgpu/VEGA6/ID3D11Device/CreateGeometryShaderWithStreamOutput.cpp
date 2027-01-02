// OpenDX DRI stub generator SHA-256: 46c57ba333ebac9cb90d645cff8794bc5907906c75d208a6a1fbbd473737581a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateGeometryShaderWithStreamOutput and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    std::fputs("Method ID3D11Device::CreateGeometryShaderWithStreamOutput not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppGeometryShader) *ppGeometryShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
