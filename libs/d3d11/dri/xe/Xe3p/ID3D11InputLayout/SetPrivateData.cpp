// OpenDX DRI stub generator SHA-256: 50bb86732ca9a36ac0541724af0f981ac20733cf97bef8b3c6f628f91958b05d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11InputLayout::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11InputLayoutStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
