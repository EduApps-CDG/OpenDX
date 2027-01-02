// OpenDX DRI stub generator SHA-256: 2050aea0ef0bf73baff428e78bef834ca72829ba614e0f85d7cb675e881405cd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateGeometryShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateGeometryShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::xe::Xe3p
