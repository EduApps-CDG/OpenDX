// OpenDX DRI stub generator SHA-256: 9cb566d927507fcbdf9d07f8667404abb5a2cf28ee4c7ea3ecc19c9ab6d246fe
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11InputLayout::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11InputLayout::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
