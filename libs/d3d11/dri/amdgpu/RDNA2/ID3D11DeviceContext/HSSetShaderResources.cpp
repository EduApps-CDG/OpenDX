// OpenDX DRI stub generator SHA-256: e2c4e887e6180053d010bf473fb435850df7e601c51e11220ea3d64ce83fdd34
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::HSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::HSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
