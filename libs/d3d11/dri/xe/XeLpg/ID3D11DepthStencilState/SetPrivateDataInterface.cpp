// OpenDX DRI stub generator SHA-256: 049b284e6b40d622889d45f8746da2ee071bdbc2f26b707a5d18975ec864fc95
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DepthStencilState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateDataInterface(::ID3D11DepthStencilState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DepthStencilStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
