// OpenDX DRI stub generator SHA-256: d113b0365c410f9a249090d8a35cd422e4a91b420416f9e1b2ad5382f23f8bbc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11InputLayout::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11InputLayoutStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
