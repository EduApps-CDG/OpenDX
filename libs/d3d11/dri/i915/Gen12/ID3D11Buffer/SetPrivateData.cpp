// OpenDX DRI stub generator SHA-256: 2bb60c8c9b4c4d60787af80ab087e0f3df60fff8140aad066f34beccc6175435
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Buffer::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11BufferStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
