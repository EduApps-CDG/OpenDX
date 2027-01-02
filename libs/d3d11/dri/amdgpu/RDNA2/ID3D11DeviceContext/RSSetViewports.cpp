// OpenDX DRI stub generator SHA-256: c5944e110a3d9b725c0958c0ae87dc69045f7601f45b3fb3823892fcebf1421a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::RSSetViewports to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::RSSetViewports(receiver, NumViewports, pViewports);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
