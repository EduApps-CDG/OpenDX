// OpenDX DRI stub generator SHA-256: 979594fb7628c1bf65e83a52fc4f81a438088d4131a6e295562e15708176cb46
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11SamplerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11SamplerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3
