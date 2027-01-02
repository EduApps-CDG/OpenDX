// OpenDX DRI stub generator SHA-256: f59b97abaa53142e41e3c377566af6a80ccd4c3acbea9c9bce6df9ddbb3299f5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::VSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::VSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
