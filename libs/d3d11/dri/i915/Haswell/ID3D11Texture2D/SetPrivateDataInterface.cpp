// OpenDX DRI stub generator SHA-256: 3df4dd18fbf443fd6bc6bbc4ef56167e678db0ab3acc22355c30ab47efec9efa
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Texture2D::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11Texture2DStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
