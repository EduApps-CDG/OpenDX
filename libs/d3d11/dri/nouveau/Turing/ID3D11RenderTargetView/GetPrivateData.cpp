// OpenDX DRI stub generator SHA-256: c600e869f6bd8b799f21586fd8bd23169dcf60a71a17bc08ef7054e652961a0f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RenderTargetView::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RenderTargetViewStub::GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11RenderTargetView::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
