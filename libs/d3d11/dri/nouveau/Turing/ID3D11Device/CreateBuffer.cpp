// OpenDX DRI stub generator SHA-256: 047e7c9329c5bc90f38685038ac90d75cf3b6f08f854108f82e7c46a24884f18
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateBuffer and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    std::fputs("Method ID3D11Device::CreateBuffer not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBuffer) *ppBuffer = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
