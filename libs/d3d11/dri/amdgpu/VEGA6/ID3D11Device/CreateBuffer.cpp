// OpenDX DRI stub generator SHA-256: ea2cd4e0122e160c84032d1501fba4e8faa9d63768919fa8bdd509631b4156be
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateBuffer and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    std::fputs("Method ID3D11Device::CreateBuffer not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBuffer) *ppBuffer = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
