// OpenDX DRI stub generator SHA-256: 94fd589861e150779f392b80b24e24cb8d51514908e40a1f40597bc86df7dec6
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceChild::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::GetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceChildStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
