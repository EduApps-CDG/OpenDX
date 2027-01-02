// OpenDX DRI stub generator SHA-256: 8aabcba6f3a0566e272391637058a6b5d927c2c8fd1e2b0e454602c68b38ec4f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11RenderTargetView::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11RenderTargetView::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
