// OpenDX DRI stub generator SHA-256: 31094fae2fec35bbdc93b56d9912b61337806e2c32506edbf28c251aeea28dd3
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
