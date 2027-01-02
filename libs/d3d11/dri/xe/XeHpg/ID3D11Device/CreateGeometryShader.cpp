// OpenDX DRI stub generator SHA-256: cced864856d5e8ae321bbea07867d7bf70c709b2297428e9ae09684c9abd0996
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CreateGeometryShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CreateGeometryShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::xe::XeHpg
