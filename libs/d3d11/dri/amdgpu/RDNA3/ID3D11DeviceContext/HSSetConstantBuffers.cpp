// OpenDX DRI stub generator SHA-256: c32313f17a041d1e7106c1d7eeb156c61fee215969e0146aeea5fc727507a87c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::HSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::HSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
