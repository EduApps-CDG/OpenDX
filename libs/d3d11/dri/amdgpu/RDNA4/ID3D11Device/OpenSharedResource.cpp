// OpenDX DRI stub generator SHA-256: 7be5c0cd6c5731432418fe54d7f3fbf4e2a847d3e0b7ac60b6c9c2f7036fce04
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::OpenSharedResource to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::OpenSharedResource(receiver, hResource, ReturnedInterface, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
