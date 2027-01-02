// OpenDX DRI stub generator SHA-256: 9adcb50e8ddc48bc1800dbb5eeb468d06ed97e1810d9e506a1920c969009b472
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::IAGetVertexBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetVertexBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppVertexBuffers, unsigned int * pStrides, unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::IAGetVertexBuffers(receiver, StartSlot, NumBuffers, ppVertexBuffers, pStrides, pOffsets);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
