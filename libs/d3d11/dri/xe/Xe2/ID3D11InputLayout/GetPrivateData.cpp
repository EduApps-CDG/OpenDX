// OpenDX DRI stub generator SHA-256: b43b38901f104eca2bc512afa77a3d74f65d2f1007a6736e2184fd381b493f62
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11InputLayout::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11InputLayoutStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe2
