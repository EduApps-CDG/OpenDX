// OpenDX DRI stub generator SHA-256: 2e3ff5563097a86226ed6e6e700b6d139f7dde5b57005f0f4376a7a2a5ba6b6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11InputLayout::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11InputLayoutStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
