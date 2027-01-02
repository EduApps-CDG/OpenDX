// OpenDX DRI stub generator SHA-256: 1156c568bcb558f4774b06e815b71055116fb387ac6bca3eaf1ff757d6882eb4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceChild::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceChildStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
