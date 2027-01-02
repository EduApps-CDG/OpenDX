// OpenDX DRI stub generator SHA-256: 288b70afd92f79a7d0e36ddf9d514a78fd9ba9321213fc560c5dca9cd19a61c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CreateUnorderedAccessView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CreateUnorderedAccessView(receiver, pResource, pDesc, ppUAView);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
