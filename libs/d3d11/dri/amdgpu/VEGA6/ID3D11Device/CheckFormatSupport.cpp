// OpenDX DRI stub generator SHA-256: e866ed42eb061f29e11c20947a7cbacfda3cca39f0bf2be38fb9da6d5ad29448
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CheckFormatSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    std::fputs("Method ID3D11Device::CheckFormatSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
