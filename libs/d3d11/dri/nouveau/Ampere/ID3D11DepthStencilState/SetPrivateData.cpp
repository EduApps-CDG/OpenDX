// OpenDX DRI stub generator SHA-256: 62e4f1dc7b1ed304e28742a1b1abc67f6626a5e56309405e3f5f1e1d3444b389
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DepthStencilState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DepthStencilStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
