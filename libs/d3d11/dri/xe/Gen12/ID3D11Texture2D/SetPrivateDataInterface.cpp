// OpenDX DRI stub generator SHA-256: 1004628368d0f86be8f7da31fcff2f6521d220cfa802f6cac471ddf15e0084ea
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11Texture2D::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
