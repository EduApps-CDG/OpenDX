// OpenDX DRI stub generator SHA-256: b332ee98749bb62edc395326610ae36a33fb13271c6dc0fdb54b6dfd3ec83714
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Texture2D::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11Texture2DStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
