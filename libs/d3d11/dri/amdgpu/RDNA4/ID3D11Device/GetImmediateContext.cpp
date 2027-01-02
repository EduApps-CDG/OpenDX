// OpenDX DRI stub generator SHA-256: 55e42586e975eb74228cbc38e4475d5aa16e7950c1c9f91b92800b56f8f6669c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::GetImmediateContext to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
