// OpenDX DRI stub generator SHA-256: 7463c1b8fde927ba58bd024d7b3b220a7afdddf2baf2036c38c635576600a8d0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Texture2D::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11Texture2DStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
