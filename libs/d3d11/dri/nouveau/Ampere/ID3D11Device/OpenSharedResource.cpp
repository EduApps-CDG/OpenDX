// OpenDX DRI stub generator SHA-256: 0b8b1a8c818bbbe0b52c1abbd3ff5e297bc49cdb0f71d0b2b89ef050ffd5db7c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::OpenSharedResource to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::OpenSharedResource(receiver, hResource, ReturnedInterface, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
