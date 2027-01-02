// OpenDX DRI stub generator SHA-256: 9ffe8936945a91dc65dd3a5051323697c7ed1655fd0e003a36023952750e187c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::OpenSharedResource to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::OpenSharedResource(receiver, hResource, ReturnedInterface, ppResource);
}

} // namespace odx::dri::d3d11::xe::XeHpc
