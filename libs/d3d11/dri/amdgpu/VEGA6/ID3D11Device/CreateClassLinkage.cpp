// OpenDX DRI stub generator SHA-256: a2d249d085321975f3356450a481a671f7391871778bf0595bf69fc8dee0f07f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateClassLinkage and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    std::fputs("Method ID3D11Device::CreateClassLinkage not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppLinkage) *ppLinkage = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
