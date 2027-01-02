// OpenDX DRI stub generator SHA-256: 7bdd6f165fd0972dc210b5af1989215990f24a57a0d046362e545025681f981a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CreateBuffer and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    std::fputs("Method ID3D11Device::CreateBuffer not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBuffer) *ppBuffer = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
