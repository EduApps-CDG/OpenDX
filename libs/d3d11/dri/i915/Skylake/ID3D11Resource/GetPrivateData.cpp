// OpenDX DRI stub generator SHA-256: 4af0a6d74923c019363e41227f179c6424ea1202ef7dafdae598831034a6a97e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Resource::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::GetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11ResourceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Skylake
