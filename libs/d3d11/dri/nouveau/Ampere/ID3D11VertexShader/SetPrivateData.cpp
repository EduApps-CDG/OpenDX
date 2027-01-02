// OpenDX DRI stub generator SHA-256: 97161f334883afaa158b654cb41cd114c8393bd319aee68766e0588ddf6653f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11VertexShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11VertexShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
