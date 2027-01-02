// OpenDX DRI stub generator SHA-256: 244725d45e27d4fae89b2f8116b11f41781cf7b37059b7413f1c2ceb379a5b44
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CreateGeometryShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CreateGeometryShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
