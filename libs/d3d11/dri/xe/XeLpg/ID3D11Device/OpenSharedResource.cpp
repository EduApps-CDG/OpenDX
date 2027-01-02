// OpenDX DRI stub generator SHA-256: 17082d02931977b96c0f1435422e5963fc5028bbd7022e6a3c9278d8031074ce
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::OpenSharedResource to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::OpenSharedResource(receiver, hResource, ReturnedInterface, ppResource);
}

} // namespace odx::dri::d3d11::xe::XeLpg
