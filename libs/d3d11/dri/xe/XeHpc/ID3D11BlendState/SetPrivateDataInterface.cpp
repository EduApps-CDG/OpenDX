// OpenDX DRI stub generator SHA-256: 320009354c80c22cd3b1c12c246a250b75f3110afa241cfac260a6cfba890301
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11BlendState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateDataInterface(::ID3D11BlendState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11BlendStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
