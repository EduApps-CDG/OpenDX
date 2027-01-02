// OpenDX DRI stub generator SHA-256: ccbf4fe1bcb03d90141649606631ab4201281c89b146348f275b4143eedf43f2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11Texture2DStub::GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11Texture2D::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
