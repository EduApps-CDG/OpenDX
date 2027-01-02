// OpenDX DRI stub generator SHA-256: 32ba5701a4f3502f16a71cd03f9d30d02a6688c9936c15fe9f457981d82068a6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11PixelShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::GetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11PixelShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
