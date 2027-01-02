// OpenDX DRI stub generator SHA-256: 6fd5c5d513ec742e81d3652bf1ae80e3585ff26930a1470fea6a692a592d4610
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
