// OpenDX DRI stub generator SHA-256: 79275d0f960f835f74e82a09556705a3c7134480670e9183b8caf73c1d24ca60
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreateGeometryShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreateGeometryShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppGeometryShader);
}

} // namespace odx::dri::d3d11::xe::Xe2
