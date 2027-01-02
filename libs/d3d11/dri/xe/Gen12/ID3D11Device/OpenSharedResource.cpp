// OpenDX DRI stub generator SHA-256: 1263b31fdc2f4808e7cc0b527eed21b4d9a2736d81842249c3fa8789cf4cad96
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::OpenSharedResource and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    std::fputs("Method ID3D11Device::OpenSharedResource not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppResource) *ppResource = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
