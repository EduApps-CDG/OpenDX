// OpenDX DRI stub generator SHA-256: b996688dbd8ac8459976355dd218978e5252a807d494e453cf42353d8aa9879a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceContextStub::GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
