// OpenDX DRI stub generator SHA-256: 135752f5990ff1dfe76accb2746fd1e76232ff889b99a2235c3405de2e75b970
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateDataInterface(::ID3D11Device& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11Device::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
