// OpenDX DRI stub generator SHA-256: 2422683aa46eab4e49bac4bf97a5bf5dc9e782c7ac90b47cb14e1fd5450271c2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateDeferredContext and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDeferredContext(::ID3D11Device& receiver, unsigned int ContextFlags, ID3D11DeviceContext ** ppDeferredContext) { //@stub
    std::fputs("Method ID3D11Device::CreateDeferredContext not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDeferredContext) *ppDeferredContext = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
