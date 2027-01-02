// OpenDX DRI stub generator SHA-256: dfdd415b0b17fe72cb43f652348922adca9085cff5ff0a469ab3e90a12a4c5c6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateBuffer and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    std::fputs("Method ID3D11Device::CreateBuffer not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBuffer) *ppBuffer = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
