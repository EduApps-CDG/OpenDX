// OpenDX DRI stub generator SHA-256: bde18067f89f1bbd5b6d92af5aa65c3a0083d6d13d531b356eabb75089079e88
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::OpenSharedResource to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::OpenSharedResource(::ID3D11Device& receiver, HANDLE hResource, REFIID ReturnedInterface, void ** ppResource) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::OpenSharedResource(receiver, hResource, ReturnedInterface, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
