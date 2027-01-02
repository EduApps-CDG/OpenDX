// OpenDX DRI stub generator SHA-256: 776c9ffb06ce5a3cbec9605162450c722ef672212e358f0c23a6e3292a4ede08
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::OpenSharedResource and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    std::fputs("Method ID3D11Device::OpenSharedResource not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppResource) *ppResource = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
