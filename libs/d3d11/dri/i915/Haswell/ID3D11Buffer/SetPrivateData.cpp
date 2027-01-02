// OpenDX DRI stub generator SHA-256: 281519b0fde8179fbf4adf838db73f5cb9ee203801ead5e649e2232ba5175164
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Buffer::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11BufferStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
