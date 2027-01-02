// OpenDX DRI stub generator SHA-256: 3fba294c7abe707ca373c950c6d1cb599705b9d53f602c2896fe0cf11eec40a1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11ShaderResourceView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ShaderResourceViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
