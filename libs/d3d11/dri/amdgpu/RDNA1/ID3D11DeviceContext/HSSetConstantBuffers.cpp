// OpenDX DRI stub generator SHA-256: 66c6c871a5059cd8e5b3f111313a185f6071fe8f046abb8d585d8500a3b79863
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::HSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::HSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
