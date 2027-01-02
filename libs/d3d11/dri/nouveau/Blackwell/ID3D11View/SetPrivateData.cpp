// OpenDX DRI stub generator SHA-256: 7a502ce4c4cea1eedb6918b783fd1390f5c27096bae09a3bb345e1023b22366d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11View::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
