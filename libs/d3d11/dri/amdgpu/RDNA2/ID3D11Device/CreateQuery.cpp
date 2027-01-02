// OpenDX DRI stub generator SHA-256: 7721159c5dadf8b1493b3c2dba7ce7c054500f1d1af5b15ad98ba9621b7688dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CreateQuery to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CreateQuery(receiver, pQueryDesc, ppQuery);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
