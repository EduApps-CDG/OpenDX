// OpenDX DRI stub generator SHA-256: db1226ee85d370962d0653534a41e262c39762b13779ce635c223bcb7d6d7903
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::CreateUnorderedAccessView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::CreateUnorderedAccessView(receiver, pResource, pDesc, ppUAView);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
