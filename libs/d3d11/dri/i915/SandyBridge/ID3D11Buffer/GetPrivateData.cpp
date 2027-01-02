// OpenDX DRI stub generator SHA-256: 3ad882d26e9da7af48610f0f777d1e29896398539684fbe1313006994c9b2f9d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11BufferStub::GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11Buffer::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
