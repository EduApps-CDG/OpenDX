// OpenDX DRI stub generator SHA-256: 0ffd45a718bcc02d50593f85b89d31488b1c8f4bdc672dd9d33e007c97da8c58
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::OpenSharedResource and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    std::fputs("Method ID3D11Device::OpenSharedResource not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppResource) *ppResource = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
