// OpenDX DRI stub generator SHA-256: 0b85c6e428fb77069d917eaebc80fb04d132831a17482d3c7c4f4544e8595c78
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Resource::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11Resource::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
