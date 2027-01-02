// OpenDX DRI stub generator SHA-256: f80686876a757d009d42d7eaa5ea7f20eecdd6f50a6cdddf7b3da12d7bc3963b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11InputLayout::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11InputLayoutStub::GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11InputLayout::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
