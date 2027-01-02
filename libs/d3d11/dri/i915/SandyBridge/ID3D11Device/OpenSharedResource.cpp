// OpenDX DRI stub generator SHA-256: 5b7d0b55eb0bdbaada4cc33a7aae4eaeed1799ad8eb619b5a7a8f69cc2c65794
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::OpenSharedResource and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    std::fputs("Method ID3D11Device::OpenSharedResource not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppResource) *ppResource = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
