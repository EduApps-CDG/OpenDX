// OpenDX DRI stub generator SHA-256: 84889d33dbef477a9390cd976150fb90ca34fedb99612892a50a489179132b96
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DepthStencilState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateDataInterface(::ID3D11DepthStencilState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DepthStencilStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
