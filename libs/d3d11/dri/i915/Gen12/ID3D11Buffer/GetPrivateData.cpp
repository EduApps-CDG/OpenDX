// OpenDX DRI stub generator SHA-256: de061ab841895ecea4550104e8187334c2b197bf2b593068d05947e1828ea5dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Buffer::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11BufferStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
