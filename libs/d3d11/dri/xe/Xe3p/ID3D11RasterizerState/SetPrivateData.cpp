// OpenDX DRI stub generator SHA-256: 40106c01713bed91ba8f2b4218a295df1df3eb1077c378ce2a8cd6709ccd0be7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11RasterizerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11RasterizerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
