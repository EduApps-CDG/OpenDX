// OpenDX DRI stub generator SHA-256: 7a298d7c680987d5c3e8b5ea30af868767b75e5ce5b1a7d70a49b3a926b7913d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11PixelShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::GetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11PixelShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
