// OpenDX DRI stub generator SHA-256: 8872fe83e273167b0ebf539d45d31a4fe78f2b8c8de106632000e75b3aa93d9b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::IASetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
