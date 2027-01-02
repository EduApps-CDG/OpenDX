// OpenDX DRI stub generator SHA-256: b0f2799837b3da2315dc62adbad3f8e49090a1e4236554c1f5c7b0876093402b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilView::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateDataInterface(::ID3D11DepthStencilView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11DepthStencilView::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
