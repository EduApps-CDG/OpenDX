// OpenDX DRI stub generator SHA-256: 64c000ed5d5634e421d6fb270f809ea3d4fc3a331b8a730006eb6b317ad846da
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::DSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::DSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
