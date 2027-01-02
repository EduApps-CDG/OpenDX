// OpenDX DRI stub generator SHA-256: 20b1165d77d3fb475d53c5cf9bed469abf0aadd22007ce6648ad0accdda56eae
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::VSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::VSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
