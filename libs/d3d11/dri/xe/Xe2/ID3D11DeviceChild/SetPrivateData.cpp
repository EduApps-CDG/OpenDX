// OpenDX DRI stub generator SHA-256: cf582c2cea0bc472e998ea58cdf0537a51cac08f952ce511991eb0b2879d8ff4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceChild::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceChildStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe2
