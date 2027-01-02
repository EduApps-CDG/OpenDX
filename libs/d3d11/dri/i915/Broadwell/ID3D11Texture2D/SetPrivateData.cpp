// OpenDX DRI stub generator SHA-256: a45506a8e25f8d7f6b505e3a4086d8eb7639d365c4c876511d8dce61fdd9a985
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Texture2D::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11Texture2DStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
