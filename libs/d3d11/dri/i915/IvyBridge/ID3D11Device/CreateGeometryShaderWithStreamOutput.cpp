// OpenDX DRI stub generator SHA-256: 93b1f6b8750243b2a1115c5bc7d57c194cd75457e75bb53b11ed95950d2a6324
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CreateGeometryShaderWithStreamOutput to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, const D3D11_SO_DECLARATION_ENTRY * pSODeclaration, unsigned int NumEntries, const unsigned int * pBufferStrides, unsigned int NumStrides, unsigned int RasterizedStream, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CreateGeometryShaderWithStreamOutput(receiver, pShaderBytecode, BytecodeLength, pSODeclaration, NumEntries, pBufferStrides, NumStrides, RasterizedStream, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
