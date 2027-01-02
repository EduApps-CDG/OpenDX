// OpenDX DRI stub generator SHA-256: eae1dc59ee0a3f11b78625ee009759c377e090d3e6fed02c8e9fcdfe2a1b94db
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11Buffer::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
