// OpenDX DRI stub generator SHA-256: 02a6979766532a1b5b911db76402a3e1263e5f796ca7c640d795c4282cbcc29d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11RasterizerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11RasterizerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
