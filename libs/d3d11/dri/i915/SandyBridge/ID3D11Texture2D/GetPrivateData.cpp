// OpenDX DRI stub generator SHA-256: 728b01c9fc15118d605f8ab14c60f428f656e1e0db38a2ca317d918f9a1192d3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11Texture2DStub::GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11Texture2D::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
