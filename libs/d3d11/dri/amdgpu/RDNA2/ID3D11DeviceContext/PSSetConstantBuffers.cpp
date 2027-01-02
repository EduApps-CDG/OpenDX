// OpenDX DRI stub generator SHA-256: a7879c0d89c2c7436aa731c5650e0a19da1d5c1303e03121175cf7ec3195ed75
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::PSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::PSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
