// OpenDX DRI stub generator SHA-256: a8ebda9e77f2a4b6c9eb28dd6de4a350f585fe2c6ecc33f3a5e77fe568ebebf5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilView::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DepthStencilViewStub::GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
