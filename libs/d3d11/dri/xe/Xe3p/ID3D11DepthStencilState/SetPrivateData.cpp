// OpenDX DRI stub generator SHA-256: c896068800c63e1676a4b3a6937d0bd144bc696dd9cd8d2e536c10c0b95704d9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DepthStencilState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DepthStencilStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
