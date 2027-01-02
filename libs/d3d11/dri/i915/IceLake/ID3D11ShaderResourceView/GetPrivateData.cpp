// OpenDX DRI stub generator SHA-256: dd8d8a3d0a7135e66f83aba4407447596fb4a18f770f6fad975ab6d7f7ecf155
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11ShaderResourceView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::GetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11ShaderResourceViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IceLake
