// OpenDX DRI stub generator SHA-256: 3e965da6ad199ee414d4667d9dcb41b3accd78011edc901880c7c0c9f8267d4a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DepthStencilState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateDataInterface(::ID3D11DepthStencilState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DepthStencilStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
