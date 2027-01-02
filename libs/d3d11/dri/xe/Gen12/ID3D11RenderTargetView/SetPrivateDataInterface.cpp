// OpenDX DRI stub generator SHA-256: 2e3cd43e729368c3f2a189bf1517f725de463b95b5a2812c6948cb57d2b111e5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RenderTargetView::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11RenderTargetView::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
