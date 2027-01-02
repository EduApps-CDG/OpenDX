// OpenDX DRI stub generator SHA-256: 63a90b9ac40807c3d409fca0e628ee5dbc7f576582bfdec1240faea857acea0a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
